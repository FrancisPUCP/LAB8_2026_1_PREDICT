//
// Created by Francis on 18/06/2026.
//

#include "Urgencias.hpp"

Urgencias::Urgencias() {
    zona_lesion = "";
    necesita_rx = false;
}

void Urgencias::leer(ifstream &input, int hora) {
    Atencion::leer(input, hora);
    getline(input,zona_lesion,',');
    input>>necesita_rx;
}

void Urgencias::imprimir(ofstream &output) {
    Atencion::imprimir(output);
    output<<setw(20)<<left<<zona_lesion<<right;
    if(necesita_rx) {
        output<<setw(5)<<"SI";
    }else {
        output<<setw(5)<<"NO";
    }
    output<<endl;
}

int Urgencias::obtener_prioridad() {
    return 2;
}

string Urgencias::get_zona_lesion() const {
    return zona_lesion;
}

void Urgencias::set_zona_lesion(const string &zona_lesion) {
    this->zona_lesion = zona_lesion;
}

bool Urgencias::is_necesita_rx() const {
    return necesita_rx;
}

void Urgencias::set_necesita_rx(bool necesita_rx) {
    this->necesita_rx = necesita_rx;
}
