//
// Created by Francis on 18/06/2026.
//

#ifndef LAB8_2026_1_PREDICT_URGENCIAS_HPP
#define LAB8_2026_1_PREDICT_URGENCIAS_HPP

#include "Atencion.hpp"
class Urgencias: public Atencion {
private:
    string zona_lesion;
    bool necesita_rx;
public:
    Urgencias();
    void leer(ifstream &input,int hora);
    void imprimir(ofstream &output);
    int obtener_prioridad() ;

    string get_zona_lesion() const;
    void set_zona_lesion(const string &zona_lesion);

    bool is_necesita_rx() const;
    void set_necesita_rx(bool necesita_rx);
};


#endif //LAB8_2026_1_PREDICT_URGENCIAS_HPP
