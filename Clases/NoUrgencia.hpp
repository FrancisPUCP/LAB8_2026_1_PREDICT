//
// Created by Francis on 18/06/2026.
//

#ifndef LAB8_2026_1_PREDICT_NOURGENCIA_HPP
#define LAB8_2026_1_PREDICT_NOURGENCIA_HPP

#include "Atencion.hpp"
class NoUrgencia:public Atencion {
private:
    string especialidad;
    bool es_consulta_programada;
public:
    NoUrgencia();
    void leer(ifstream &input,int hora);
    void imprimir(ofstream &output);
    int obtener_prioridad() ;

    string get_especialidad() const;
    void set_especialidad(const string &especialidad);

    bool is_es_consulta_programada() const;
    void set_es_consulta_programada(bool es_consulta_programada);
};


#endif //LAB8_2026_1_PREDICT_NOURGENCIA_HPP
