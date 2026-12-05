# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** [Matias Borrego]  
**Matrícula:** [26077]  
**Módulo:** [catalogo de tipos]  
**Archivo de código:** [Include/catalogo.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Mi módulo administra y valida los tipos de vehículo. Permite que el programa reconozca tipos como SUV, SEDAN y COMPACTO, independientemente de cómo los escriba el usuario, y muestra los tipos válidos cuando se introduce un dato incorrecto]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[
ENTRADAS
    
Función inicializarCatalogo

Recibe un Estacionamiento por referencia (Estacionamiento &est).
Usa los datos del arreglo constante CATALOGO_INICIAL.

Función buscarTipo

Recibe un Estacionamiento por referencia (Estacionamiento &est).
Recibe una cadena con el nombre del tipo de vehículo (string nombre).

Función mostrarTiposValidos

Recibe un Estacionamiento por referencia constante (const Estacionamiento &est).

SALIDAS

Función inicializarCatalogo

No imprime nada.
No devuelve ningún valor (void).
Llena el catálogo del estacionamiento.

Función buscarTipo

Devuelve un apuntador a TipoVehiculo si encuentra el tipo.
Devuelve nullptr si el tipo no existe.

Función mostrarTiposValidos

Imprime la lista de tipos válidos del catálogo.
No devuelve ningún valor (void).]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[
    FUNCION INICIALIZAR CATALOGO

    NICIO

Recorrer todas las posiciones del catalogo inicial

    Copiar el tipo de vehiculo al catalogo del estacionamiento

FIN 

   FUNCION BUSCAR TIPO

INICIO

Convertir el nombre recibido a mayusculas

Recorrer todos los tipos del catalogo

    Si el nombre recibido es igual al nombre del tipo

        Regresar un apuntador al tipo encontrado

    Fin Si

Regresar nullptr

FIN

    FUNCION MOSTRAR TIPOS VALIDOS

    Mostrar "Tipos validos:"

Recorrer todos los tipos del catalogo

    Mostrar el nombre del tipo

FIN
]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Inserta aquí tu respuesta]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Inserta aquí tu respuesta]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Inserta aquí tu respuesta]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Inserta aquí tu respuesta]
