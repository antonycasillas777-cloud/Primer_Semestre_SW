![Lenguajes de programación](./portada.svg)

[← Unidad 1](../README.md)

# APE 1 · 📜 Lenguajes de programación

¿Por qué existen tantos lenguajes? El informe recorre su evolución y compara las tareas para las que se diseñaron.

## Qué cambia cuando evoluciona un lenguaje

Una misma tarea, como calcular el promedio de un curso, puede describirse a distintos niveles. Cerca del procesador importa dónde se guardan los valores y qué instrucciones los manipulan. En un lenguaje de alto nivel se puede expresar la operación con variables, un ciclo y una división. Esa distancia entre la intención del programador y las instrucciones de la máquina es una de las ideas centrales del informe.

El recorrido histórico muestra cómo influyó el problema que se necesitaba resolver. FORTRAN, presentado en 1957, facilitó expresar fórmulas del cálculo científico. COBOL, de 1959, orientó su vocabulario al procesamiento de registros comerciales. Smalltalk desarrolló la idea de objetos que se comunican mediante mensajes. En los ejercicios de la unidad se reconocen estas preocupaciones al calcular promedios, procesar ventas y representar una prenda con acciones propias.

## Generación y paradigma responden preguntas distintas

El informe organiza los lenguajes desde las instrucciones de máquina y el ensamblador hasta lenguajes de alto nivel, consultas especializadas y enfoques basados en restricciones. Esta clasificación por generaciones permite hablar del grado de detalle que el programador debe expresar. No funciona como una clasificación de calidad. Una herramienta especializada puede resolver una tarea concreta con menos instrucciones que una de uso general.

El paradigma describe cómo se organiza la solución. En un programa imperativo se escribe una secuencia de acciones. La programación estructurada organiza decisiones y ciclos. La orientación a objetos reúne estado y comportamiento. Java y C++ permiten resolver los ejercicios básicos mediante pasos secuenciales y también representar entidades mediante clases. El ejemplo del jean muestra cómo dos métodos distintos operan sobre la misma instancia.

### Cinco niveles de abstracción del informe

| Generación | Idea principal | Qué expresa quien programa |
|---|---|---|
| 1GL | Código máquina | Instrucciones que reconoce directamente el procesador |
| 2GL | Ensamblador | Operaciones mediante nombres simbólicos |
| 3GL | Lenguajes de alto nivel | Variables, expresiones, funciones y control de flujo |
| 4GL | Lenguajes orientados a tareas | El resultado requerido, como una consulta sobre datos |
| 5GL | Lógica y restricciones | Condiciones que debe cumplir una solución |


## 🕰️ Tres preguntas para recorrer el informe

| Pregunta | Punto de partida |
|---|---|
| ¿Qué problema resolvía cada lenguaje? | Compara el cálculo científico en FORTRAN con la gestión empresarial en COBOL. |
| ¿Qué facilita la lectura del código? | Observa cómo Python expresa instrucciones con una sintaxis breve. |
| ¿Cómo se organiza un programa? | Contrasta la descomposición en procedimientos con los objetos que reúnen datos y métodos. |

**Conexión con la práctica.** En el ejercicio del jean, la humedad es un dato del objeto y secar es una acción que lo modifica. Identifica esa relación al pasar de la teoría a Java.

## 💡 ¿Cómo se relaciona un dato con un método?

<details>
<summary>Ver explicación</summary>

En el jean, humedad guarda el valor y secar lo modifica. Si hay 7 puntos de humedad, restar 10 exige limitar el resultado a cero.

</details>

## 📎 Material original en GitHub

- [APE1 - Lenguajes de programacion.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/01%20-%20SwApe%20Lenguajes%20de%20Programacion/APE1%20-%20Lenguajes%20de%20programacion.pdf)


---

[◀ Anterior](../README.md)　 ·　 [🏠 Índice](../README.md)　 ·　 [Siguiente ▶](../02%20-%20SwApe%20Estructuras%20de%20Seleccion/README.md)
