# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** [Enrique Talamas]  
**Matrícula:** [26084]  
**Módulo:** [Registro de entrada]  
**Archivo de código:** [entrada.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Lo que hace mi codgo es tomar un tipo especifico de carro el cual escribe el usuario. Sirve para poder registrar los carros que entran, aparte de usar el codigo de lote para poder asignarles un espacio y un orden especifico.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Recibe el estacionamiento y el tipo de vehículo que ingresa.
y de salidas muestra si la entrada fue exitosa, el tipo de vehículo y el código de lote asignado y un apuntador al cajón ocupado o nullptr si no se pudo registrar la entrada.]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[1. Pedir al usuario el tipo de vehículo.
2. Buscar el tipo en el catálogo.
3. Si el tipo no existe:
-Mostrar mensaje de error.
-Mostrar tipos validos.
-Terminar.
4. Encontrar la fila que corresponde a ese tipo de vehículo.
5. Buscar el primer cajón libre en esa fila.
6. Si no hay cajones libres:
 -Mostrar mensaje de zona llena.
 -Terminar.
7. Marcar el cajón como ocupado.
8. Obtener la columna del cajón asignado.
9. Generar el código de lote.
10. Mostrar:
- Entrada registrada.
-Tipo de vehiculo.
-Codigo del lote.
11. Devolver el apuntador al cajón ocupado.]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Si, cambie la busqueda de la fila correspondiente al tipo de vehículo y agregue la generación y visualización del código de lote al registrar la entrada.]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Pues yo creo que de este proyecto me puedo dar satisfecho con el semestre pues puedo decir que me lleve lo que son las bases de usar programas y sobre todo a como planear paso por paso lo que es un problema, tambien que trabajar con equipo ayuda a facilitar el trabajo si es que se ponen las ideas claras de lo que se va a hacer desde un principio.]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Empezar a desarrollar la solucion a un problema paso por paso, porque es algo que no todos saben hacer y considero que el saber hacerlo te ayuda a poder organizarte de una mejor manera.]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Pues me gustaria darme mas tiempo en aprender a programar para poder mejorar y que cada vez se me haga mas sencillo la programacion.]
