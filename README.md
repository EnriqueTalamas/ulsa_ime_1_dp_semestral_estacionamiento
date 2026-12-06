# Proyecto Semestral: Simulador de Acceso a Estacionamiento

> **Importante:** este README es del equipo y debe tener aportaciones de todos los integrantes. La guía completa está en [`PROYECTO.md`](PROYECTO.md).

## 1. Equipo

**Número de equipo:** [2]  
**Característica única:** [Incrementar la capacidad]  
**Tema académico:** [el uso de IA]

## 2. Integrantes

| Módulo | Matrícula | Nombre | Usuario de GitHub | Tema |
| --- | --- | --- | --- | --- |
| 1 | [26077] | [Matias Borrego] | [matiasborregoflores012] | Catálogo de tipos |
| 2 | [26084] | [Enrique Talamas] | [EnriqueTalamas] | Registro de entrada |
| 3 | [26080] | [Diego Gonzalez] | [DiegoAGC24] | Registro de salida |
| 4 | [26079] | [Franco  Galindo] | [IFrancogalindo08] | Códigos de lote |
| 5 | [26321] | [Ian silva] | [silvaian29] | Mapa del estacionamiento |
| 6 | [26076] | [Erick Aguilar] | [Erick1867] | Característica única |

> **Nota:** en los equipos de 5 integrantes, todos contribuyen al módulo 6. En esa fila escriban "Todo el equipo".

## 3. Opciones del menú

Escriban las opciones del menú en el orden en que aparecen en el programa.

[   1. Registrar entrada" <<  std::endl;
    2. Registrar salida" <<  std::endl;
    3. Mostrar mapa" << std::endl;
    4. salir" <<  std::endl;]

## 4. Cómo compilar y ejecutar

Desde la carpeta del proyecto:

```
g++ -Wall -Wextra -std=c++17 -Iinclude src/main.cpp -o estacionamiento
```

Para ejecutar en macOS:

```
./estacionamiento
```

Para ejecutar en Windows:

```
.\estacionamiento.exe
```

## 5. Tipos de datos abstractos (TDA)

Describan cada registro (`struct`) del proyecto: qué datos guarda, qué operaciones tiene y por qué. Incluyan los datos que agregaron a los registros del repositorio base y para qué los necesitaron.

[-TipoVehiculo: guarda el nombre y la capacidad de cada tipo de vehículo.
-Cajon: guarda si un espacio está ocupado o libre.
-Estacionamiento: guarda el catálogo de tipos de vehículos y todos los cajones del estacionamiento.
Estos registros permiten registrar vehículos, asignar cajones y controlar la ocupación.]

## 6. Funciones compartidas

Escriban las funciones que usan varios módulos (por ejemplo, las del módulo 4): cómo se llaman, qué reciben, qué devuelven y qué módulos las usan.

[## 6. Funciones compartidas

| Función | Dónde está | Qué recibe | Qué devuelve | Qué módulos la usan |
| --- | --- | --- | --- | --- |
| `buscarTipo` | Módulo 1 (`catalogo.h`) | `Estacionamiento& est` y `string nombre` | `TipoVehiculo*` al tipo encontrado, o `nullptr` si no existe | Módulo 2 (validar el tipo) y módulo 4 (saber la fila de un código) |
| `mostrarTiposValidos` | Módulo 1 (`catalogo.h`) | `const Estacionamiento& est` | Nada (`void`), imprime los tipos válidos | Módulo 2 (cuando el tipo no existe) |
| `codigolote` | Módulo 4 (`codigos_lote.h`) | `Estacionamiento& est`, `int fila`, `int columna` | `string` con el código, por ejemplo `SUV-01`, o `""` si la columna no existe | Módulo 2 (mostrar el código al entrar) |
| `obtenerCajonPorCodigo` | Módulo 4 (`codigos_lote.h`) | `Estacionamiento& est` y `string codigo` | `Cajon*` al cajón de ese código, o `nullptr` si es inválido | Módulo 3 (encontrar el cajón a liberar) |
| `aMayusculas` | `utilerias.h` | `const string& texto` | `string` en mayúsculas | Módulos 1, 3 y 4 |
| `leerCadena` | `utilerias.h` | `const string& mensaje` | `string` que escribió el usuario, sin espacios en los extremos | Módulo 3 (leer el código) |
| `leerEntero` | `utilerias.h` | `const string& mensaje` | `int` que escribió el usuario | Menú en `main.cpp` |
| `registrarEntrada` | Módulo 2 (`entrada.h`) | `Estacionamiento& est` | `Cajon*` al cajón ocupado, o `nullptr` si se rechaza | `main.cpp`, que se lo pasa a la característica única |
| `registrarSalida` | Módulo 3 (`salida.h`) | `Estacionamiento& est` | `Cajon*` al cajón liberado, o `nullptr` si se rechaza | `main.cpp` (opción 2) |]

## 7. Característica única

**¿Qué hace su característica y cómo se usa en el programa?**

[La característica de aumento de espacio permite incrementar la capacidad del estacionamiento para un tipo de vehículo específico. Esto hace posible agregar más cajones disponibles cuando la capacidad actual resulta insuficiente, sin modificar la estructura general del programa.]

**¿En qué archivos está su código y en qué punto de conexión de `main.cpp` se llama?**

[esta en estacionamiento.h y caracteristica.h y su conexión es mostrarResumenSaturacion(est);]

**¿Qué cambió en el diseño para cumplir los requerimientos de su característica (registros, constantes, funciones)?** Los equipos 1 y 2 expliquen también qué líneas de `estacionamiento.h` cambiaron y por qué no tuvieron que tocar ningún módulo.

[En estacionamiento.h se actualizó la información relacionada con la capacidad de los tipos de vehículo, permitiendo que el sistema manejara una mayor cantidad de cajones disponibles. También se agregó la función encargada de aumentar la capacidad y actualizar los datos del estacionamiento.]

**Pruebas de la característica.** El equipo 1 copia aquí la salida de sus dos pruebas con un catálogo inválido. Los demás equipos copian la salida de una corrida donde se vea su característica.

```
[Tipo: SUV
Codigo del lote: SUV-03
AVISO: la zona SUV se lleno.
Entrada realizada .

    Selecciona una opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3  4
SUV           X  X  X  -
SEDAN         .  .  .  -
COMPACTO      .  .  .  .

X: ocupado   .: libre   -: no existe

--- RESUMEN DE SATURACION ---
TIPO        VECES LLENA
SUV                   1
SEDAN                 0
COMPACTO              0
Se recomienda ampliar: SUV]
```

## 8. Corrida del escenario

Copien aquí la salida completa de la terminal al ejecutar el escenario obligatorio (sección 2.4 de `PROYECTO.md`). Los equipos 1 y 2 copian la corrida del programa base, antes de su cambio.

```
[C:\Users\Franc\OneDrive\Documentos\GitHub\ulsa_ime_1_dp_semestral_estacionamiento> g++ -Wall -Wextra -std=c++17 -Iinclude src/main.cpp -o estacionamiento
PS C:\Users\Franc\OneDrive\Documentos\GitHub\ulsa_ime_1_dp_semestral_estacionamiento>  .\estacionamiento.exe

---Simulador de Acceso a Estacionamiento---

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3  4
SUV           .  .  .  -
SEDAN         .  .  .  -
COMPACTO      .  .  .  .

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion:  1
Tipo de vehiculo: camion
Tipo de vehiculo no valido.
Tipos validos:
SUV
SEDAN
COMPACTO

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir


Selecciona una opcion: 1
Tipo de vehiculo: suv
Entrada registrada correctamente.

Tipo: SUV
Codigo del lote: SUV-01
Entrada realizada .

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 1
Tipo de vehiculo: suv
Entrada registrada correctamente.

Tipo: SUV
Codigo del lote: SUV-02
Entrada realizada .

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 1
Tipo de vehiculo: suv
Entrada registrada correctamente.

Tipo: SUV
Codigo del lote: SUV-03
AVISO: la zona SUV se lleno.
Entrada realizada .

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 1
Tipo de vehiculo: sedan
Entrada registrada correctamente.

Tipo: SEDAN
Codigo del lote: SEDAN-01
Entrada realizada .

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 1
Tipo de vehiculo: compacto
Entrada registrada correctamente.

Tipo: COMPACTO
Codigo del lote: COMPACTO-01
Entrada realizada .

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3  4
SUV           X  X  X  -
SEDAN         X  .  .  -
COMPACTO      X  .  .  .

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 2
Ingrese el codigo del lote: suv-01
Salida registrada.
Lote liberado: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir


Selecciona una opcion: 2
Ingrese el codigo del lote: suv-01
El lote ya esta libre.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 2
Ingrese el codigo del lote: suv-09
Codigo de lote invalido o inexistente.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 2
Ingrese el codigo del lote: suv01
Codigo de lote invalido o inexistente.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3  4
SUV           .  X  X  -
SEDAN         X  .  .  -
COMPACTO      X  .  .  .

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 34
Numero no valido

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

Selecciona una opcion: 4

--- RESUMEN DE SATURACION ---
TIPO        VECES LLENA
SUV                   1
SEDAN                 0
COMPACTO              0
Se recomienda ampliar: SUV
PS C:\Users\Franc\OneDrive\Documentos\GitHub\ulsa_ime_1_dp_semestral_estacionamiento>  ]
```

## 9. Receta del menú

Receta en pseudocódigo del programa principal: el menú y cómo se conecta con cada módulo y con la característica única.

```
[
 INICIO
- Crear la estructura Estacionamiento.
- Inicializar el catálogo de tipos de vehículos.
- Mostrar el título del programa.
- Repetir mientras el usuario no elija salir:

* Opción 1: Registrar entrada
- Registrar la entrada del vehículo.
- Buscar un cajón disponible.
- Marcar el cajón como ocupado.
- Generar el código de lote.
- Revisar la saturación de la zona.
- Mostrar mensaje de entrada realizada.

* Opción 2: Registrar salida
- Solicitar el código de lote.
- Validar el código.
- Buscar el cajón correspondiente.
- Registrar la salida.
- Liberar el cajón.

* Opción 3: Mostrar mapa
- Mostrar el mapa del estacionamiento.

* Opción 4: Salir
- Mostrar el resumen de saturación.
- Finalizar el programa.
- Si la opción no es válida:
- Mostrar mensaje de error.
FIN
]
```

## 10. Documentación individual

Enlace a la documentación de cada integrante.

| Módulo | Documentación |
| --- | --- |
| 1 | [DOC_MODULO.26077](https://github.com/EnriqueTalamas/ulsa_ime_1_dp_semestral_estacionamiento/blob/main/docs/26077_MODULO%20.md)|
| 2 | [DOC_MODULO.26084](https://github.com/EnriqueTalamas/ulsa_ime_1_dp_semestral_estacionamiento/blob/main/docs/26084_MODULO.md)|
| 3 | [Inserta aquí tu respuesta] |
| 4 | [DOC_MODULO.26079](https://github.com/EnriqueTalamas/ulsa_ime_1_dp_semestral_estacionamiento/blob/main/docs/26079_MODULO%20copy.md) |
| 5 | [DOC_MODULO.26321](https://github.com/EnriqueTalamas/ulsa_ime_1_dp_semestral_estacionamiento/blob/main/docs/26321_MODULO.md) |
| 6 | [DOC_MODULO.26076] https://github.com/EnriqueTalamas/ulsa_ime_1_dp_semestral_estacionamiento/blob/main/docs/26076_MODULO.md|

<!-- En equipos de cinco, la fila 6 enlaza a docs/modulo_6/modulo.md. -->

## 11. Exposición

**Presentación del tema académico:** [Equipo 2 programas](https://github.com/EnriqueTalamas/ulsa_ime_1_dp_semestral_estacionamiento/blob/main/demo/Equipo%202%20programas.pptx)

**plan B:** [Equipo 2 programas PDF](https://github.com/EnriqueTalamas/ulsa_ime_1_dp_semestral_estacionamiento/blob/main/demo/Equipo%202%20programas.pdf)

**¿Quién presenta cada parte?**

Diego: 1 y 2, portada y "La IA como herramienta de consulta"
Ian: 3, "Beneficios para los estudiantes"
Franco: 4, "Comprender temas de programación" con el ejemplo de for y while
Matías: 5, "Entender errores del compilador"
Talamás: 6, "Aprender con IA vs. depender de ella"
Erick: 7 y 8, "Nuestra experiencia durante el semestre" y la conclusión
