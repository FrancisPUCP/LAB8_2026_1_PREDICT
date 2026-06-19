//
// Created by Francis on 18/06/2026.
//

#ifndef LAB8_2026_1_PREDICT_GESTORATENCIONES_HPP
#define LAB8_2026_1_PREDICT_GESTORATENCIONES_HPP

#include "ColaPrioridad.hpp"
class GestorAtenciones {
private:
    ColaPrioridad cola_atenciones;
public:

    Atencion* reservar_memoria_atencion(int tipo);
    void cargar_atenciones(const char*file_name,int hora);
    void procesar_dia(const char*fecha);
    void generar_reporte_diario(const char*nombre_reporte);
};
void construir_ruta_base(char* destino, const char* fecha);
void construir_nombre_archivo(char* destino,
                              const char* base,
                              int hora);
#endif //LAB8_2026_1_PREDICT_GESTORATENCIONES_HPP
