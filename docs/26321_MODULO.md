# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** [Ian rodrigo silva cazarin]  
**Matrícula:** [26321]  
**Módulo:** [ mapa de estacionamiento]  
**Archivo de código:** [mapa.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[mi modulo hace un mapa donde se ve los lugares ocupados y desocupados para cada tipo de vehiculo, y le sirve al que usa el programa para poder visualizar los lugares libres ]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Recibe: el Estacionamiento por referencia constante (const Estacionamiento &est). De ahí lee la matriz cajones[NUM_TIPOS][MAX_CAJONES], el nombre de cada tipo y su capacidad (SUV 3, SEDAN 3, COMPACTO 4). No lee nada del teclado. Solo se llama cuando el usuario elige la opción 3 del menú.

Produce: no devuelve nada (void) y no modifica el estacionamiento. Imprime el título, un encabezado con los números de cajón del 1 al 4 y una fila por tipo. Cada cajón sale como X si está ocupado, . si está libre y - si no existe en esa zona. Al final imprime la leyenda.]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[mostrarMapa(est):
    imprimir "--- MAPA DEL ESTACIONAMIENTO ---"
    imprimir "TIPO" con ancho 12 a la izquierda
    para col de 1 a MAX_CAJONES:
        imprimir col con ancho 3 a la derecha
    salto de línea

    para fila de 0 a NUM_TIPOS - 1:
        imprimir nombre del tipo[fila] con ancho 12 a la izquierda
        para col de 0 a MAX_CAJONES - 1:
            si col >= capacidad del tipo[fila]:
                simbolo = '-'
            si no, si cajones[fila][col] está ocupado:
                simbolo = 'X'
            si no:
                simbolo = '.'
            imprimir simbolo con ancho 3 a la derecha
        salto de línea

    imprimir línea vacía
    imprimir "X: ocupado   .: libre   -: no existe"]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Sí. Simulé que entraban dos SUV y un SEDAN, y después salía el primer SUV. Recorrí la matriz fila por fila en papel y obtuve SUV . X . -, SEDAN X . . - y COMPACTO . . . ., igual a lo que imprimió el programa. Corregí dos cosas. Al principio el ciclo de columnas solo llegaba hasta la capacidad de cada tipo, así que no aparecía el - en SUV y SEDAN, y lo cambié para recorrer siempre hasta MAX_CAJONES. También ajusté la condición a col >= capacidad, porque las columnas empiezan en 0.]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[a como hacer la matriz y que quede bien con todos sus componentes, y que regisstre cada entrada y salida y la vaya actualizando]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[el saber poco a poco cada funcion del codigo, el por que es importante cada parte por mas minima que sea y que es normal que haya errores, lo importante es seguir hasta que pueda salir bien todo  ]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[prestaria mas atencion desde un inicio , por que despues se me comienza a dificultar mas las cosas que vayamos viendo]
