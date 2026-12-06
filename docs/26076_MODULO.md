# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

Nombre: Erick Aguilar Martínez
Matrícula: [26076]
Módulo: 6 - Incrementar la capacidad
Archivo de código: caracteristicas.h


## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Mi módulo se encarga de revisar cuándo una zona del estacionamiento se llena. Cada vez que entra un vehículo, comprueba si ya no quedan cajones disponibles y muestra un aviso. También lleva un conteo de cuántas veces se llena cada zona y, cuando el usuario sale del programa, muestra un resumen para recomendar cuáles zonas necesitan ampliar su capacidad.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[El módulo recibe como parámetros la información del estacionamiento y un apuntador al cajón donde se registró la entrada del vehículo. No solicita datos directamente por teclado. Como salida, muestra un aviso cuando una zona se llena, aumenta el contador correspondiente y, al finalizar el programa, presenta un resumen con las veces que se llenó cada zona y recomienda ampliar las que tuvieron saturaciones.]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[INICIO


    Recibir el estacionamiento y el apuntador del cajón.


    SI el apuntador está vacío
        Terminar la función.
    FIN SI


    Buscar a qué zona pertenece el cajón.


    SI no se encuentra el cajón
        Terminar la función.
    FIN SI


    Contar cuántos cajones están ocupados en esa zona.


    SI todos los cajones están ocupados
        Aumentar el contador de veces que se llenó la zona.
        Mostrar un aviso indicando que la zona se llenó.
    FIN SI
Cuando el usuario seleccione salir:
        Mostrar las veces que se llenó cada zona.


        SI alguna zona se llenó
            Recomendar ampliar las zonas que tuvieron saturaciones.
        SI NO
            Mostrar "Ninguna zona se lleno."
        FIN SI


FIN
]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Sí, probé la receta con las capacidades de las zonas SUV, SEDAN y COMPACTO. Revisé qué pasaba cuando se ocupaban todos los cajones y comprobé que se mostrara el aviso y aumentara el contador. También consideré que, si un vehículo sale y después vuelve a llenarse la zona, se debe contar otra vez.
]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Aprendí a trabajar con diferentes archivos y funciones en C++, a utilizar estructuras, apuntadores y ciclos. También aprendí que es importante organizar el código en módulos para que cada parte del programa tenga una función específica y sea más fácil de entender.]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Creo que lo que más me va a servir son la programación, las estructuras y el uso de funciones, porque en Ingeniería Mecatrónica se necesita programar máquinas, controlar sistemas y resolver problemas. Estos conocimientos me pueden ayudar a desarrollar proyectos más adelante.]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Cambiaría mi forma de organizar el tiempo, empezaría los proyectos con más anticipación y probaría el código poco a poco para encontrar errores antes de terminarlo. También trataría de entender mejor cada parte del código en lugar de solamente buscar que funcione.]

