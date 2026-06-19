cmake_minimum_required(VERSION 4.2)
project(LAB8_2026_1_PREDICT)

set(CMAKE_CXX_STANDARD 20)

add_executable(LAB8_2026_1_PREDICT main.cpp
        Bibliotecas/Utils.hpp
        Clases/Atencion.cpp
        Clases/Atencion.hpp
        Clases/Emergencia.cpp
        Clases/Emergencia.hpp
        Clases/Urgencias.cpp
        Clases/Urgencias.hpp
        Clases/NoUrgencia.cpp
        Clases/NoUrgencia.hpp
        Clases/Nodo.cpp
        Clases/Nodo.hpp
        Clases/ColaPrioridad.cpp
        Clases/ColaPrioridad.hpp
        Clases/GestorAtenciones.cpp
        Clases/GestorAtenciones.hpp)
