[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 6 · [Siguiente →](../Ejercicio%20-%207/README.md)

![Del conteo al porcentaje · Notas válidas=4 → Alcanzan 7=3 → Porcentaje=3 ÷ 4 × 100](./recorrido.svg)

# 📊 Del conteo al porcentaje

> **¿Cómo comparar cursos de diferente tamaño?**

## Objetivo y reglas del ejercicio

Se repite la lectura hasta obtener notas de 0 a 10. Se calculan media, máximo y mínimo. Cada nota desde 7 suma un aprobado. Multiplicar cada contador por 100.0 antes de dividir conserva los decimales.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 5, 7, 8, 10 |
| Resultado esperado | Media 7,5. Aprueba el 75 % y reprueba el 25 %. |

## Convertir conteos en indicadores comparables

Los conteos absolutos sirven para conocer cuántas personas aprobaron un curso. Para comparar dos grupos de tamaños distintos hace falta relacionar cada conteo con su población. La práctica conserva el promedio y los extremos del ejercicio inicial y añade los porcentajes de cada resultado.

## Lectura del código Java

En [EstadisticasCalificaciones.java, línea 43](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.java#L43) aparece este fragmento del programa.


```java
porcentajeAprobados = aprobados * 100.0 / cantidadEstudiantes;
```

La constante decimal hace que la operación utilice aritmética de punto flotante antes de dividir. Con enteros, dividir primero dos aprobados entre tres estudiantes produciría cero por truncamiento. Multiplicar después ese cero por cien ya no recuperaría la fracción perdida.

Hay dos controles útiles. Los conteos deben sumar el total de estudiantes. Los porcentajes deben aproximarse a cien al mostrarse con decimales. Una pequeña diferencia puede aparecer por redondeo. Una diferencia de una persona en los conteos exige revisar la clasificación original.

## Segundo caso explicado

**Datos propuestos.** Grupo A con 8 aprobados de 10 y grupo B con 12 aprobados de 20.

El primero alcanza 80 % y el segundo 60 %. El grupo B registra cuatro aprobados más, mientras que el grupo A obtiene la proporción mayor.



### Para practicar

**Cambia una condición.** Con dos aprobados de tres, estima el resultado antes de redondear.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Dos de tres equivalen a 66,666… %. Al redondear a dos decimales se obtiene 66,67 %.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
4
5
7
8
10
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Cantidad de estudiantes: Nota del estudiante 1: Nota del estudiante 2: Nota del estudiante 3: Nota del estudiante 4: Promedio general: 7.5
Calificacion mayor: 10.0
Calificacion menor: 5.0
Aprobados: 3
Reprobados: 1
Porcentaje de aprobados: 75.0 %
Porcentaje de reprobados: 25.0 %
Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Cantidad de estudiantes: Nota del estudiante 1: Nota del estudiante 2: Nota del estudiante 3: Nota del estudiante 4: Promedio general: 7.5
Calificacion mayor: 10
Calificacion menor: 5
Aprobados: 3
Reprobados: 1
Porcentaje de aprobados: 75 %
Porcentaje de reprobados: 25 %
Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Del conteo al porcentaje](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.drawio%2Cpng.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . EstadisticasCalificaciones.java
java EstadisticasCalificaciones
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "EstadisticasCalificaciones.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [EstadisticasCalificaciones.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.cpp)
- [EstadisticasCalificaciones.drawio,png.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.drawio%2Cpng.png)
- [EstadisticasCalificaciones.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.java)
- [Estadisticas_de_calificaciones.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/Estadisticas_de_calificaciones.docx)
- [Infografía 6 de estadísticas de calificaciones.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/Infograf%C3%ADa%206%20de%20estad%C3%ADsticas%20de%20calificaciones.png)

---

[◀ Anterior](../Ejercicio%20-%205/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%207/README.md)
