//
// Created by Francis on 18/06/2026.
//

#ifndef LAB8_2026_1_PREDICT_EMERGENCIA_HPP
#define LAB8_2026_1_PREDICT_EMERGENCIA_HPP

#include "Atencion.hpp"
class Emergencia: public Atencion {
private:
    bool requiere_rcp;
    int minutos_sin_pulso;
public:
    Emergencia();

    void leer(ifstream &input, int hora);
    void imprimir(ofstream &output);
    int obtener_prioridad();

    bool is_requiere_rcp() const;
    void set_requiere_rcp(bool requiere_rcp);

    int get_minutos_sin_pulso() const;
    void set_minutos_sin_pulso(int minutos_sin_pulso);
};


#endif //LAB8_2026_1_PREDICT_EMERGENCIA_HPP
