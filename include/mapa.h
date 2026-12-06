#pragma once
#include <iostream>
#include <iomanip>

#include "estacionamiento.h"


// =====================================================
// MODULO 5: MAPA DEL ESTACIONAMIENTO
// Responsable: [ian silva 26321]
//
// Que hace:
//   - Muestra la matriz de cajones: X para ocupado, . para libre y
//     - para un cajon que no existe en esa zona (su capacidad es menor
//     que MAX_CAJONES).
//   - Todas las filas muestran MAX_CAJONES columnas.
//   - Debe cumplir fielmente el formato de la seccion 2.6 de PROYECTO.md.
//
// Temas que demuestra: matriz, ciclos anidados.
// =====================================================


// ---------- Antes de programar, responde en tu receta ----------
//
// 1. Tu modulo solo lee el Estacionamiento. ¿Que tipo de paso le
//    corresponde: por valor, por referencia o por referencia constante?
//    ¿Por que no conviene pasarlo por valor?
// 2. ¿Que recorre el ciclo de afuera y que recorre el de adentro?
// 3. El encabezado (1 2 3) llega hasta MAX_CAJONES. ¿Que pasa con tu
//    mapa si el equipo 2 cambia esa constante?
// 4. Para cada cajon, ¿como decides si imprimes X, . o -? ¿En que orden
//    revisas las condiciones? Pista: un cajon cuya columna es mayor o
//    igual que la capacidad de su tipo no existe.
// 5. Si escribes la funcion en dos partes (encabezado y filas), ¿que
//    hace cada una?
//
// Nota de C++: setw(n) reserva n espacios para el siguiente dato.
// left y right siguen activos hasta que los cambies:
//
//     std::cout << std::left << std::setw(12) << "TIPO";
//     std::cout << std::right << std::setw(3) << 1;
//
// ---------- Escribe aqui tus funciones ----------
inline void imprimirEncabezadoMapa()
{
    std::cout << "--- MAPA DEL ESTACIONAMIENTO ---" << std::endl;
    std::cout << std::left << std::setw(12) << "TIPO";

    for (int col = 1; col <= MAX_CAJONES; col++)
    {
        std::cout << std::right << std::setw(3) << col;
    }
    std::cout << std::endl;
}
// "-" si la columna no existe para ese tipo, "X" si esta ocupado, "." si esta libre.
inline char simboloCajon(const Estacionamiento &est, int fila, int col)
{
    if (col >= est.tipos[fila].capacidad)
    {
        return '-';
    }
    if (est.cajones[fila][col].ocupado)
    {
        return 'X';
    }
    return '.';
}
inline void imprimirFilasMapa(const Estacionamiento &est)
{
    for (int fila = 0; fila < NUM_TIPOS; fila++)
    {
        std::cout << std::left << std::setw(12) << est.tipos[fila].nombre;
 for (int col = 0; col < MAX_CAJONES; col++)
        {
            std::cout << std::right << std::setw(3) << simboloCajon(est, fila, col);
        }
        std::cout << std::endl;
    }
}
inline void mostrarMapa(const Estacionamiento &est)
{
    imprimirEncabezadoMapa();
    imprimirFilasMapa(est);
    std::cout << std::endl;
    std::cout << "X: ocupado   .: libre   -: no existe" << std::endl;
}