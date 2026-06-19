//
// Created by Francis on 18/06/2026.
//

#ifndef LAB8_2026_1_PREDICT_COLAPRIORIDAD_HPP
#define LAB8_2026_1_PREDICT_COLAPRIORIDAD_HPP

#include "Nodo.hpp"
class ColaPrioridad {
private:
    Nodo *inicio;
    Nodo *inicio_prioridad_1;
    Nodo *inicio_prioridad_2;
    Nodo *inicio_prioridad_3;
public:
    ColaPrioridad();
    virtual ~ColaPrioridad();
    void encolar(Atencion* atencion);
    Atencion* desencolar();
    bool esta_vacia();


    void inicializa();

};


#endif //LAB8_2026_1_PREDICT_COLAPRIORIDAD_HPP
