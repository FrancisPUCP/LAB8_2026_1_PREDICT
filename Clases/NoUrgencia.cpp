//
// Created by Francis on 18/06/2026.
//

#include "NoUrgencia.hpp"

NoUrgencia::NoUrgencia() {
    especialidad = "";
    es_consulta_programada = false;
}

void NoUrgencia::leer(ifstream &input, int hora) {
    Atencion::leer(input, hora);
    getline(input, especialidad, ',');
    input>>es_consulta_programada;
}

void NoUrgencia::imprimir(ofstream &output) {
    Atencion::imprimir(output);
    output<<setw(20)<<left<<especialidad<<right;
    if(es_consulta_programada) {
        output<<setw(5)<<"SI";
    }else {
        output<<setw(5)<<"NO";
    }
    output<<endl;
}

int NoUrgencia::obtener_prioridad() {
    return 3;
}

string NoUrgencia::get_especialidad() const {
    return especialidad;
}

void NoUrgencia::set_especialidad(const string &especialidad) {
    this->especialidad = especialidad;
}

bool NoUrgencia::is_es_consulta_programada() const {
    return es_consulta_programada;
}

void NoUrgencia::set_es_consulta_programada(bool es_consulta_programada) {
    this->es_consulta_programada = es_consulta_programada;
}
