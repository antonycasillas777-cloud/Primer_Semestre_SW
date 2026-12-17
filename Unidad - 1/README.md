![Algoritmos y lógica de programación](./portada.svg)

# 🧭 Unidad 1 · Algoritmos y lógica de programación

**Antony Sebastián Casillas Ochoa** · Universidad Técnica de Ambato · Software · Primero B

¿Cómo se pasa de validar una hora a gestionar 50 registros de parqueadero? En estas prácticas, cada solución añade una decisión sobre los datos que se aceptan, el momento de detener un ciclo o los resultados que conviene guardar.

## De una condición aislada a un sistema con memoria

La unidad empieza con una pregunta sencilla. ¿Qué necesita saber un programa antes de producir un resultado? La respuesta cambia según el problema. Para decidir si un minuto es válido basta con conocer su valor. Para saber cuánto ha vendido una cafetería se necesitan también las compras anteriores. Para consultar un parqueadero hace falta conservar el detalle de cada vehículo. Este recorrido explica por qué aparecen nuevas estructuras a medida que avanzan los ejercicios.

En las primeras prácticas, el trabajo principal consiste en convertir una consigna en pasos verificables. En las siguientes se incorpora la repetición. El programa lee varias entradas y decide cuándo dejar de pedir datos. Finalmente, las tareas integradoras combinan registros, cálculos y consultas. En ellas, una decisión tomada al guardar un dato puede afectar a un informe que se solicita mucho después.

## Cómo leer una solución en dos lenguajes

Empieza con un mismo conjunto de datos para Java y C++. Localiza la expresión que decide el resultado y sigue sus variables hasta la impresión. Los programas pueden mostrar diferentes cantidades de decimales o usar mensajes distintos. Para evaluar la lógica conviene comparar los importes, las categorías y el número de operaciones realizadas.

Un ejemplo útil es la asistencia escolar. Se puede verificar el resultado sin conocer todos los detalles de la sintaxis. Cada estudiante debe tener tantas marcas válidas como días se registraron. Además, el total de presencias y ausencias del grupo debe ser igual al número de estudiantes multiplicado por los días. Estas dos comprobaciones permiten descubrir si se perdió una marca o se contó dos veces.


## 🎮 Elige tu primer desafío

| Si te gusta… | Empieza aquí | ¿Qué vas a descubrir? |
|---|---|---|
| 🎬 El cine | [Cine Campus](05%20-%20T2%20Programa%20Cine%20Campus/Ejercicio%20Documentacion/README.md) | Qué descuento gana si coinciden dos promociones |
| 🐞 Encontrar errores | [Depurar un ciclo](08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/README.md) | Cómo una sola actualización cambia la salida |
| 🚘 Diseñar sistemas | [Parqueadero](08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%2010/README.md) | Cómo guardar 50 registros sin mezclar los pagos |

## 🗺️ Recorrido de la unidad

| Actividad | Guía | Ejercicios |
|---|---|---:|
| APE 1 | [Lenguajes de programación](01%20-%20SwApe%20Lenguajes%20de%20Programacion/README.md) | Documento |
| APE 2 | [Estructuras de selección](02%20-%20SwApe%20Estructuras%20de%20Seleccion/README.md) | 3 |
| APE 3 | [Estructuras de repetición](03%20-%20SwApe%20Estructuras%20de%20Repeticion/README.md) | 10 |
| T1 | [Cafetería](04%20-%20T1%20Programa%20Cafeteria/README.md) | Documento |
| T2 | [Cine Campus](05%20-%20T2%20Programa%20Cine%20Campus/README.md) | 1 |
| T3 | [Parqueadero universitario](06%20-%20T3%20Programa%20Parqueadero%20Univ/README.md) | 1 |
| T4 | [Decisiones en diez problemas](07%20-%20T4%20Estructuras%20de%20Seleccion/README.md) | 10 |
| T5 | [Estructuras de control](08%20-%20T5%20Estructuras%20de%20Control/README.md) | 10 |
| T6 | [Evidencias de trabajo en clase](09%20-%20T6%20Evidencias%20Trabajo%20Clases/README.md) | Documento |
| T7 | [Participación en clase](10%20-%20T7%20Participacion%20en%20Clase/README.md) | Documento |
| P01 | [Historia clínica electrónica](11%20-%20P01%20Proyecto%20Integrador/README.md) | Documento |

## 🔬 Tres recorridos para estudiar

- **Decisiones.** Compara el descuento fijo de T1, las promociones excluyentes de T2 y los tramos de T4, ejercicio 9.
- **Ciclos.** En APE 3 recorre las notas del ejercicio 1, las edades del 2 y la asistencia del 9. Identifica qué determina el final de cada ciclo.
- **Datos que se conservan.** Sigue el parqueadero desde T3 hasta T5, ejercicio 10. Distingue calcular un pago, acumular ingresos y guardar cada registro.

## 💻 Cómo usar las guías

Cada ejercicio propone una prueba de escritorio. Predice el resultado, abre el diagrama y compara los programas de Java y C++. Despliega las instrucciones de ejecución dentro de la guía si tienes el repositorio descargado y el compilador instalado.

Los enlaces entre guías funcionan localmente. Los enlaces a fuentes, informes y diagramas abren GitHub.


## 🔍 Un mismo problema, tres soluciones

Imagina que un estudiante deja su auto tres horas un sábado y pierde el boleto.

| Versión | Base | Ajuste del sábado | Después del descuento | Con boleto perdido |
|---|---:|---:|---:|---:|
| T3 | $9 | $11,70 | $9,36 | **$14,04** |
| T4 · 7 | $3 | $3 | $2,40 | **$7,40** |
| T5 · 10 | $3 | $3,60 | $2,88 | **$7,88** |

T3 cobra la mitad del importe rebajado por perder el boleto. T4 y T5 añaden $5. Solo T3 y T5 ajustan la tarifa según el día.

## 🧪 Bitácora de ejecución

Se ejecutó un caso por implementación con OpenJDK 21 y g++ en modo C++17. Cada guía incluye los datos usados y la salida capturada. Estos ejemplos cubren un recorrido por programa. Los retos plantean otras rutas para explorar.

| Lenguaje | Ejecuciones completadas | Observación |
|---|---:|---|
| Java | 35 | Incluye la gestión del jean |
| C++ | 34 | El archivo Jean.cpp está vacío en la versión revisada |

[Consultar la versión del repositorio utilizada](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/tree/588021274e165f9f6b2372e677cc7d18aea8cc05)
