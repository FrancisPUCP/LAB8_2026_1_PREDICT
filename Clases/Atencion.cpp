//
// Created by Francis on 18/06/2026.
//

#include "Atencion.hpp"

Atencion::Atencion() {
    codigo = 0;
    paciente = "";
    hora = 0;
    descripcion = "";
}

void Atencion::leer(ifstream &input, int hora) {
    input>>codigo;input.get();
    getline(input,paciente,',');
    getline(input,descripcion,',');
    this->hora = hora;
}

void Atencion::imprimir(ofstream &output) {
    output<<setw(2)<<hora<<":"<<"00"
    <<setw(10)<<codigo<<"  "
    <<setw(20)<<left<<paciente<<"   "
    <<setw(20)<<left<<descripcion<<"  ";
}

int Atencion::get_codigo() const {
    return codigo;
}

void Atencion::set_codigo(int codigo) {
    this->codigo = codigo;
}

string Atencion::get_paciente() const {
    return paciente;
}

void Atencion::set_paciente(const string &paciente) {
    this->paciente = paciente;
}

string Atencion::get_descripcion() const {
    return descripcion;
}

void Atencion::set_descripcion(const string &descripcion) {
    this->descripcion = descripcion;
}

int Atencion::get_hora() const {
    return hora;
}

void Atencion::set_hora(int hora) {
    this->hora = hora;
}
