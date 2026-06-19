//
// Created by Francis on 18/06/2026.
//

#include "GestorAtenciones.hpp"

#include "Emergencia.hpp"
#include "NoUrgencia.hpp"
#include "Urgencias.hpp"

Atencion* GestorAtenciones::reservar_memoria_atencion(int tipo) {
    Atencion *atencion;
    if(tipo==1) {
        atencion=new Emergencia();
    }else if(tipo==2) {
        atencion=new Urgencias();
    }else {
        atencion=new NoUrgencia();
    }
    return atencion;
}

void GestorAtenciones::cargar_atenciones(const char *file_name, int hora) {
    ifstream input(file_name,ios::in);
    if (!input.is_open()) {
        cout<<"Error al abrir el archivo:"<<file_name<<endl;
        exit(1);
    }
    int tipo;
    while (true) {
        Atencion *atencion;
        input>>tipo;input.get();
        if (input.eof()) break;
        atencion= reservar_memoria_atencion(tipo);
        atencion->leer(input,hora);
        cola_atenciones.encolar(atencion);
    }
}

void GestorAtenciones::procesar_dia(const char *fecha) {
    // 2026-06-18
    char ruta_base[100];
    char nombre_archivo[150];

    construir_ruta_base(ruta_base, fecha);

    for (int hora = 0; hora < 24; hora++) {
        construir_nombre_archivo(nombre_archivo,
                                 ruta_base,
                                 hora);

        cargar_atenciones(nombre_archivo, hora);
    }
}

void GestorAtenciones::generar_reporte_diario(const char *nombre_reporte) {
    ofstream output(nombre_reporte,ios::out);
    if (!output.is_open()) {
        cout<<"Error al abrir el archivo:"<<nombre_reporte<<endl;
        exit(1);
    }
    Atencion *atencion;
    while (true) {
        atencion=cola_atenciones.desencolar();
        if (!atencion) break;
        atencion->imprimir(output);
    }
}
void construir_ruta_base(char* destino, const char* fecha) {
    strcpy(destino, "Datos/");
    int posicion = strlen(destino);

    for (int i = 0; fecha[i] != '\0'; i++) {
        if (fecha[i] == '-')
            destino[posicion++] = '/';
        else
            destino[posicion++] = fecha[i];
    }

    destino[posicion++] = '/';
    destino[posicion] = '\0';
}
void construir_nombre_archivo(char* destino,
                              const char* base,
                              int hora) {
    strcpy(destino, base);

    int posicion = strlen(destino);

    destino[posicion++] = hora / 10 + '0';
    destino[posicion++] = hora % 10 + '0';

    strcpy(destino + posicion, ".csv");
}