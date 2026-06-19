#include <iostream>
#include "Bibliotecas/Utils.hpp"
#include "Clases/GestorAtenciones.hpp"
int main() {
    GestorAtenciones gestor;
    gestor.procesar_dia("2026-06-18");
    gestor.generar_reporte_diario("reporte_diario.txt");
    return 0;
}
