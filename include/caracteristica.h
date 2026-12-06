#pragma once

// =====================================================
// MODULO 6: CARACTERISTICA UNICA
// Responsable: [nombre y matricula, o "Todo el equipo" en equipos de 5]
//
// Cada equipo implementa solo su caracteristica (seccion 2.5 de
// PROYECTO.md). Borren las guias de los demas equipos y dejen la suya.
//
// Regla: esta caracteristica no modifica los modulos 1 a 5. Se conecta
// desde main.cpp, en los puntos marcados con "CONEXION".
// Estructura obligatoria: recibe al menos un dato por apuntador.
// =====================================================

#pragma once

// =====================================================
// MODULO 6: INCREMENTAR LA CAPACIDAD
// Responsable: Equipo 2
// =====================================================

#include <iostream>
#include <iomanip>

#include "utilerias.h"
#include "estacionamiento.h"

// Revisa si una zona se lleno despues de una entrada
inline void revisarSaturacion(Estacionamiento& est, Cajon* cajon)
{
    if (cajon == nullptr)
        return;

    int fila = -1;

    // Buscar la fila a la que pertenece el cajon
    for (int i = 0; i < NUM_TIPOS; i++)
    {
        for (int j = 0; j < MAX_CAJONES; j++)
        {
            if (&est.cajones[i][j] == cajon)
            {
                fila = i;
                break;
            }
        }

        if (fila != -1)
            break;
    }

    if (fila == -1)
        return;

    int ocupados = 0;

    // Contar los cajones ocupados de la zona
    for (int j = 0; j < est.tipos[fila].capacidad; j++)
    {
        if (est.cajones[fila][j].ocupado)
        {
            ocupados++;
        }
    }

    // Si la zona esta llena, aumentar el contador
    if (ocupados == est.tipos[fila].capacidad)
    {
         est.vecesLlena[fila]++;

        std::cout << "AVISO: la zona "
                  << est.tipos[fila].nombre
                  << " se lleno." << std::endl;
    }
}

// Muestra el resumen de saturacion al salir
inline void mostrarResumenSaturacion(const Estacionamiento& est)
{
    std::cout << "\n--- RESUMEN DE SATURACION ---\n";

    std::cout << std::left << std::setw(12) << "TIPO"
              << "VECES LLENA\n";

    bool algunaLlena = false;

    for (int i = 0; i < NUM_TIPOS; i++)
    {
        std::cout << std::left << std::setw(12)
                  << est.tipos[i].nombre
                  << std::right << std::setw(11)
                  << est.vecesLlena[i] << std::endl;

        if (est.vecesLlena[i] > 0)
        {
            algunaLlena = true;
        }
    } 

    // Recomendar las zonas que se llenaron
    if (algunaLlena)
    {
        std::cout << "Se recomienda ampliar: ";

        bool primera = true;

        for (int i = 0; i < NUM_TIPOS; i++)
        {
            if (est.vecesLlena[i] > 0)
            {
                if (!primera)
                    std::cout << ", ";
                

                std::cout << est.tipos[i].nombre;
                primera = false;
            }
        }
        
        std::cout << std::endl;
    }
     else
    {
        std::cout << "Ninguna zona se lleno." << std::endl;
    }
}
