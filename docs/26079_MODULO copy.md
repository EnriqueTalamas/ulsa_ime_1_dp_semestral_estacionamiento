# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** [Franco Galindo]  
**Matrícula:** [26079]  
**Módulo:** [Codigos de lote ]  
**Archivo de código:** [C:\Users\Franc\OneDrive\Documentos\GitHub\ulsa_ime_1_dp_semestral_estacionamiento\include\codigos_lote.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Mi módulo traduce entre dos formas de identificar un cajón del estacionamiento y al usuario le sirve para ver y escribir lugares con un nombre claro (SUV-05) en lugar de índices de arreglo, y para que el programa rechace códigos inventados o mal escritos sin fallar.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

Recibe: el estacionamiento (Estacionamiento &est, por referencia), la fila (tipo de vehículo) y la columna (posición del cajón).
Devuelve: un string con el código ("COMPACTOS-07"). Si la columna está fuera de rango, devuelve "".

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[codigolote(est, fila, columna):
1. Si columna < 0 o columna >= capacidad del tipo → regresar ""
2. codigo = nombre del tipo + "-"
3. numero = columna + 1
4. Si numero < 10 → agregar "0" a codigo
5. Agregar numero a codigo
6. Regresar codigo

obtenerCajonPorCodigo(est, codigo):
1. Convertir codigo a mayúsculas
2. Buscar el "-"; si no existe → regresar nulo
3. Separar nombreTipo (antes del "-") y numeroTexto (después)
4. Si numeroTexto no tiene 2 caracteres o no son dígitos → regresar nulo
5. numero = numeroTexto convertido a entero
6. Buscar el tipo por nombreTipo; si no existe → regresar nulo
7. fila = posición del tipo en el arreglo
8. Si numero < 1 o numero > capacidad del tipo → regresar nulo
9. columna = numero - 1
10. Regresar la dirección de cajones[fila][columna]]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[agregue la funcion la conversion a mayusculas para que hubiese problema si se recibia el codigo con minusculas o mayusculas]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[La comprension de problemas complejos como este ]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[El trabajo y el orden con el que se tienen que hacer las cosas]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[El poder disminuir mi uso de IA en general en todas las materias]
