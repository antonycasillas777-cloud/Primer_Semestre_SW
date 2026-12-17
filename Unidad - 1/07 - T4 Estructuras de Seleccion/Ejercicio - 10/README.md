[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 10

![Expediente académico · Media=10 → Asistencia=69 % → Resultado=Reprobado](./recorrido.svg)

# 🎓 Expediente académico

> **¿Una media de diez garantiza la aprobación?**

## Objetivo y reglas del ejercicio

El menú registra hasta cuatro estudiantes con nombre, tres notas de 0 a 10 y asistencia de 0 a 100 %. Excelente exige media de 9 o más y 90 % de asistencia. Aprobado exige 7 y 70 %, y Supletorio 5 y 70 %. El resto reprueba. Se puede listar y buscar por nombre sin distinguir mayúsculas.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Ana, notas 10, 10 y 10, asistencia 69 % |
| Resultado esperado | Media 10 y resultado reprobado por asistencia. |

## Registrar, clasificar y recuperar un expediente

La actividad reúne varias funciones que comparten información durante una sesión. Al registrar se valida el nombre, se leen tres notas y se calcula una media individual. La asistencia se conserva como porcentaje independiente. El menú usa después los valores guardados para listar resultados o recuperar una persona por su nombre.

## Lectura del código Java

En [SistemaAcademicoIntegrador.java, línea 54](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%2010/SistemaAcademicoIntegrador.java#L54) aparece este fragmento del programa.


```java
if (promedio >= 9 && asistencia >= 90) clasificacion = "Excelente";
```

La clasificación combina dos requisitos mediante &&. Para obtener Excelente se deben alcanzar simultáneamente los dos umbrales superiores. Si una condición falla, todavía se evalúa la siguiente categoría. Por ejemplo, una media de 9,5 con 85 % de asistencia conserva el estado de Aprobado. La decisión se toma a partir de los dos indicadores originales.

La implementación reserva variables numeradas para cuatro expedientes. El programa elige el conjunto correspondiente al registrar y lo vuelve a seleccionar al listar. La búsqueda comienza en la primera posición, compara nombres sin distinguir mayúsculas y se detiene al encontrar una coincidencia. Si dos personas comparten nombre, el resultado corresponde a la primera encontrada. Un identificador único resolvería esa ambigüedad en una ampliación.

## Segundo caso explicado

**Datos propuestos.** Registrar a Luz con notas 5, 7 y 6 y asistencia del 70 %. Buscar después LUZ.

La media es 6. La asistencia alcanza el mínimo y la media entra en Supletorio. La búsqueda recupera el expediente aunque cambie el uso de mayúsculas. Pedir otra persona inexistente permite probar el final de la búsqueda.

## Tabla de decisiones para una revisión académica

| Media | Asistencia | Resultado | Condición decisiva |
|---:|---:|---|---|
| 9 | 90 % | Excelente | Se alcanzan ambos umbrales superiores |
| 9 | 89 % | Aprobado | Falta un punto de asistencia para Excelente |
| 7 | 70 % | Aprobado | Se incluyen las dos igualdades |
| 6,99 | 70 % | Supletorio | La media queda por debajo de siete |
| 10 | 69 % | Reprobado | La asistencia impide acceder a las tres categorías anteriores |

### Qué revisar al registrar a una segunda persona

La suma de las tres notas pertenece exclusivamente al expediente en curso. Si quedara acumulada la suma del estudiante anterior, la media siguiente podría superar diez aunque todas las entradas fueran válidas. Una prueba sencilla consiste en registrar tres dieces y, a continuación, tres ceros. La segunda media debe ser cero.

Las cuatro posiciones ocupadas establecen otra frontera. Al solicitar una quinta alta, el programa debe conservar los datos previos. Listar los cuatro nombres después del intento permite detectar una sobrescritura accidental. Si se ampliara el curso, un arreglo de objetos permitiría mantener juntos el nombre, la asistencia, el promedio y la clasificación sin repetir variables por posición.

### Para practicar

**Cambia una condición.** Sube la asistencia a 70 % y luego a 90 %.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Con 70 % pasa a Aprobado. Con 90 % alcanza Excelente porque su media ya supera 9.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
Ana
10
10
10
69
2
4
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
--- SISTEMA ACADÉMICO ---
1. Registrar estudiante
2. Mostrar resultados
3. Buscar estudiante
4. Salir
Seleccione una opción: Nombre del estudiante: Calificación 1 (0 a 10): Calificación 2 (0 a 10): Calificación 3 (0 a 10): Asistencia (0 a 100): Estudiante registrado correctamente.

--- SISTEMA ACADÉMICO ---
1. Registrar estudiante
2. Mostrar resultados
3. Buscar estudiante
4. Salir
Seleccione una opción: Ana | Promedio: 10.00 | Asistencia: 69.00% | Reprobado

--- SISTEMA ACADÉMICO ---
1. Registrar estudiante
2. Mostrar resultados
3. Buscar estudiante
4. Salir
Seleccione una opción: Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
--- SISTEMA ACADEMICO ---
1. Registrar estudiante
2. Mostrar resultados
3. Buscar estudiante
4. Salir
Seleccione una opcion: Nombre del estudiante: Calificacion 1 (0 a 10): Calificacion 2 (0 a 10): Calificacion 3 (0 a 10): Asistencia (0 a 100): Estudiante registrado correctamente.

--- SISTEMA ACADEMICO ---
1. Registrar estudiante
2. Mostrar resultados
3. Buscar estudiante
4. Salir
Seleccione una opcion: Ana | Promedio: 10.00 | Asistencia: 69.00% | Reprobado

--- SISTEMA ACADEMICO ---
1. Registrar estudiante
2. Mostrar resultados
3. Buscar estudiante
4. Salir
Seleccione una opcion: Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Expediente académico](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%2010/flujograma_SistemaAcademicoIntegrador_ejercicio10.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . SistemaAcademicoIntegrador.java
java ejercicio10.SistemaAcademicoIntegrador
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "SistemaAcademicoIntegrador.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [SISTEMA_ACADEMICO_INTEGRADOR.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%2010/SISTEMA_ACADEMICO_INTEGRADOR.docx)
- [SistemaAcademicoIntegrador.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%2010/SistemaAcademicoIntegrador.cpp)
- [SistemaAcademicoIntegrador.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%2010/SistemaAcademicoIntegrador.java)
- [flujograma_SistemaAcademicoIntegrador_ejercicio10.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%2010/flujograma_SistemaAcademicoIntegrador_ejercicio10.png)

---

[◀ Anterior](../Ejercicio%20-%209/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../../08%20-%20T5%20Estructuras%20de%20Control/README.md)
