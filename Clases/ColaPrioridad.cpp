//
// Created by Francis on 18/06/2026.
//

#include "ColaPrioridad.hpp"

ColaPrioridad::ColaPrioridad() {
    inicializa();
}

void ColaPrioridad::encolar(Atencion *atencion) {
    // primero creamos el nuevo nodo
    Nodo *nuevo = new Nodo();
    nuevo->atencion=atencion;
    nuevo->siguiente=nullptr;
    int prioridad=atencion->obtener_prioridad(); // obtenemos la prioridad para pode recorrer

    Nodo *recorrido=inicio;
    Nodo *anterior=nullptr;
    while (recorrido and recorrido->atencion->obtener_prioridad()<=prioridad) {// recorremos hasta encontrar el lugar correcto para insertar el nuevo nodo
        anterior=recorrido;
        recorrido=recorrido->siguiente;
    }
    // caso cuando es al inicio
    if (anterior==nullptr) {
        nuevo->siguiente=inicio;
        inicio=nuevo;
    }else {
        anterior->siguiente=nuevo;
        nuevo->siguiente=recorrido;
    }
    // ahora los punteros de prioridad
    if (prioridad==1) {
        if (inicio_prioridad_1==nullptr) { // si el inicio es nulltpr, pues actualicemos
            inicio_prioridad_1=nuevo;
        }
    }else if (prioridad==2) {
        if (inicio_prioridad_2==nullptr) {
            inicio_prioridad_2=nuevo;
        }
    }else{
        if (inicio_prioridad_3==nullptr) {
            inicio_prioridad_3=nuevo;
        }
    }
}

Atencion * ColaPrioridad::desencolar() {
    if (esta_vacia()) {
        return nullptr;
    }
    Nodo *eliminar=inicio;
    Atencion *atencion=eliminar->atencion;
    inicio=inicio->siguiente;
    int prioridad=atencion->obtener_prioridad();
    if (prioridad==1) {
        // nos preguntamos, si el siguiente (inicio) es diferente de nullptr y si es de prioridad 1
        if (inicio!=nullptr and inicio->atencion->obtener_prioridad()==1) {
            inicio_prioridad_1=inicio;
        }else {
            inicio_prioridad_1=nullptr; // sino lo es, significa q no hay otra de esa prioridad, por lo tanto nullptr
        }
    }else if (prioridad==2) {
        if (inicio!=nullptr and inicio->atencion->obtener_prioridad()==2) {
            inicio_prioridad_2=inicio;
        }else {
            inicio_prioridad_2=nullptr;
        }
    }else {
        if (inicio!=nullptr and inicio->atencion->obtener_prioridad()==3) {
            inicio_prioridad_3=inicio;
        }else {
            inicio_prioridad_3=nullptr;
        }
    }
    eliminar->atencion=nullptr;
    eliminar->siguiente=nullptr;
    delete eliminar;
    return atencion;
}

bool ColaPrioridad::esta_vacia() {
    return inicio_prioridad_1 == nullptr && inicio_prioridad_2 == nullptr && inicio_prioridad_3 == nullptr and inicio==nullptr;
}

ColaPrioridad::~ColaPrioridad() {
    Nodo *recorrido=inicio;
    Nodo *auxiliar=nullptr;
    while (recorrido!=nullptr) {
        auxiliar=recorrido;
        recorrido=recorrido->siguiente;
        delete auxiliar;
    }
}

void ColaPrioridad::inicializa() {
    inicio_prioridad_1 = nullptr;
    inicio_prioridad_2 = nullptr;
    inicio_prioridad_3 = nullptr;
    inicio = nullptr;
}
