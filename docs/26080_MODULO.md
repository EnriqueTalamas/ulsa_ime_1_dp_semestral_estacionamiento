# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** [Diego Alejandro Gonzalez Cisneros]  
**Matrícula:** [26080]  
**Módulo:** [Registro de salida]  
**Archivo de código:** [include/salida.h]

## 2. Propósito


¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Mi módulo se encarga de registrar la salida de los vehículos del estacionamiento. El usuario ingresa el código del lote donde se encuentra su vehículo y el programa verifica que exista y que esté ocupado. Si los datos son correctos, se libera el cajón para que otro vehículo pueda utilizarlo.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Entradas:

El estacionamiento recibido por referencia.

El código del lote ingresado por el usuario.

Salidas:

Mensaje de confirmación cuando se registra correctamente una salida.

Mensaje de rechazo cuando el código es incorrecto, el lote no existe o está libre.

Un apuntador al cajón liberado o nullptr cuando no se puede registrar la salida.]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[INICIO
    Solicitar el codigo del lote.
    Convertir el codigo a mayusculas.
    Obtener el apuntador al cajon mediante el modulo 4.

    SI el apuntador es nullptr:
        Mostrar mensaje de codigo invalido.
        Regresar nullptr.

    SI el cajon esta libre:
        Mostrar mensaje de lote libre.
        Regresar nullptr.

    Liberar el cajon.
    Mostrar "Salida registrada."
    Mostrar el codigo del lote liberado.
    Regresar el apuntador al cajon.
FIN]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Sí, probé la receta a mano utilizando diferentes códigos de lote para comprobar las salidas correctas y los posibles errores. Revisé que primero se valide la existencia del cajón y después su estado de ocupación, evitando liberar un cajón que ya está libre. También comprobé que se acepten códigos escritos en minúsculas y mayúsculas.]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Aprendí cómo se pueden utilizar los registros, las matrices y los apuntadores para organizar y modificar los datos de un programa. También comprendí la importancia de dividir un programa en módulos y trabajar en equipo para que todas las funciones se puedan conectar correctamente.]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Considero que la lógica de programación y el uso de funciones me van a servir mucho en Ingeniería Mecatrónica, ya que podré aplicar estos conocimientos al programar robots, sensores, microcontroladores y sistemas automatizados.]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Me gustaría organizar mejor mis tiempos, practicar más la programación por mi cuenta y comprender mejor los errores que aparecen al compilar. También utilizaría la inteligencia artificial como herramienta de consulta para resolver dudas y comprender los temas que se me dificulten.]
