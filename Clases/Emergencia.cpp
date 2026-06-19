//
// Created by Francis on 18/06/2026.
//

#include "Emergencia.hpp"

Emergencia::Emergencia() {
    requiere_rcp = false;
    minutos_sin_pulso = 0;
}

void Emergencia::leer(ifstream &input, int hora) {
    Atencion::leer(input, hora);
    input>>requiere_rcp;input.get();
    input>>minutos_sin_pulso;
}

void Emergencia::imprimir(ofstream &output) {
    Atencion::imprimir(output);
    if (requiere_rcp) {
        output<<setw(5)<<"SI";
    }else {
        output<<setw(5)<<"NO";
    }
    output<<setw(5)<<minutos_sin_pulso;
    output<<endl;
}

int Emergencia::obtener_prioridad() {
    return 1;
}

bool Emergencia::is_requiere_rcp() const {
    return requiere_rcp;
}

void Emergencia::set_requiere_rcp(bool requiere_rcp) {
    this->requiere_rcp = requiere_rcp;
}

int Emergencia::get_minutos_sin_pulso() const {
    return minutos_sin_pulso;
}

void Emergencia::set_minutos_sin_pulso(int minutos_sin_pulso) {
    this->minutos_sin_pulso = minutos_sin_pulso;
}
