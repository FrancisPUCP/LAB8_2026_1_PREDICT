//
// Created by Francis on 18/06/2026.
//

#ifndef LAB8_2026_1_PREDICT_ATENCION_HPP
#define LAB8_2026_1_PREDICT_ATENCION_HPP
#include "../Bibliotecas/Utils.hpp"

class Atencion {
private:
    int codigo;
    string paciente;
    string descripcion;
    int hora;
public:
    Atencion();

    virtual void leer(ifstream &input,int hora);
    virtual void imprimir(ofstream &output);
    virtual int obtener_prioridad()=0;
    int get_codigo() const;
    void set_codigo(int codigo);

    string get_paciente() const;
    void set_paciente(const string &paciente);

    string get_descripcion() const;
    void set_descripcion(const string &descripcion);

    int get_hora() const;
    void set_hora(int hora);
};


#endif //LAB8_2026_1_PREDICT_ATENCION_HPP
