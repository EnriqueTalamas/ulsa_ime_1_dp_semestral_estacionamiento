#pragma once

// =====================================================
// MODULO 2: REGISTRO DE ENTRADA
// Responsable: [Enrique Talamas Ortiz, 26084]
//
// Que hace:
//   - Pide el tipo de vehiculo y lo valida con el catalogo (modulo 1).
//   - Busca el primer cajon libre de esa zona, de izquierda a derecha.
//   - Ocupa el cajon y muestra el codigo del lote (modulo 4).
//   - Rechaza tipos que no existen y zonas llenas.
//
// Temas que demuestra: matriz, apuntadores, paso por referencia.
// Estructura obligatoria: la busqueda del primer cajon libre devuelve un
// apuntador al Cajon, o nullptr si la zona esta llena. La entrada ocupa
// el cajon a traves de ese apuntador.
// =====================================================

#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "catalogo.h"
#include "codigos_lote.h"

std::string codigolote(Estacionamiento &est, int fila, int columna);
// ---------- Antes de programar, responde en tu receta ----------
//
// 1. Con el tipo encontrado, ¿como sabes en que fila de la matriz buscar?
//    Revisa la nota de C++ de catalogo.h.
// 2. ¿Hasta que columna recorres la fila: hasta MAX_CAJONES o hasta la
//    capacidad de ese tipo? ¿Por que?
// 3. ¿Que devuelves si no hay cajon libre? ¿Quien muestra el mensaje de
//    rechazo?
// 4. Al ocupar un cajon a traves de un apuntador, ¿se modifica el cajon
//    de la matriz o una copia?
// 5. ¿Que otros datos del Cajon deberias guardar al ocuparlo?
//    Revisa las pistas de estacionamiento.h.
//
// ---------- Conexion con la caracteristica unica ----------
//
// La caracteristica unica de algunos equipos necesita actuar justo
// despues de una entrada (por ejemplo, guardar la hora). Esa conexion se
// escribe en main.cpp, no en este archivo.
//
// PISTA: para que main.cpp pueda conectarla, ¿que conviene que devuelva tu
//        funcion principal? Piensa en el cajon que acabas de ocupar, o en
//        nullptr si la entrada se rechazo.
//
// Ejemplo de como lo usaria main.cpp:
//
//     Cajon* cajon = /* tu funcion de entrada */;
//     if (cajon != nullptr) {
//         // aqui se conecta la caracteristica unica
//     }
//
// ---------- Escribe aqui tus funciones ----------
Cajon *buscarPrimerCajonLibre(Estacionamiento &est, int fila)
{
    int capacidad = est.tipos[fila].capacidad;
    for (int col = 0; col < capacidad; col++)
    {
        if (!est.cajones[fila][col].ocupado)
        {
            return &est.cajones[fila][col];
        }
    }
    return nullptr;
}

Cajon *registrarEntrada(Estacionamiento &est)
{
    std::string nombreTipo;

    std::cout << "Tipo de vehiculo: ";
    std::getline(std::cin >> std::ws, nombreTipo);

    TipoVehiculo *tipo = buscarTipo(est, nombreTipo);

    if (tipo == nullptr)
    {
        std::cout << "Tipo de vehiculo no valido." << std::endl;
        mostrarTiposValidos(est);
        return nullptr;
    }

    int fila = -1;

    for (int i = 0; i < NUM_TIPOS; i++)
    {
        if (&est.tipos[i] == tipo)
        {
            fila = i;
            break;
        }
    }
    Cajon *cajon = buscarPrimerCajonLibre(est, fila);

    if (cajon == nullptr)
    {
        std::cout << "No hay cajones disponibles paraz"
                  << tipo->nombre << "." << std::endl;
        return nullptr;
    }
    cajon->ocupado = true;

    int columna = static_cast<int>(cajon - &est.cajones[fila][0]);

    std::cout << "Entrada registrada correctamente." << std::endl;
    std::cout << std::endl;
    std::cout << "Tipo: " << tipo->nombre << std::endl;
    std::cout << "Codigo del lote: "
              << codigolote(est, fila, columna)
          << std::endl;
    
              std::cout << std::endl;

    return cajon;
}
