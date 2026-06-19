//
// Created by Francis on 18/06/2026.
//

#ifndef LAB8_2026_1_PREDICT_NODO_HPP
#define LAB8_2026_1_PREDICT_NODO_HPP

#include "Atencion.hpp"
class Nodo {
private:
    class Atencion*  atencion;
    Nodo* siguiente;
public:
    Nodo();
    void Inicializa();
    friend class ColaPrioridad;
};


#endif //LAB8_2026_1_PREDICT_NODO_HPP
