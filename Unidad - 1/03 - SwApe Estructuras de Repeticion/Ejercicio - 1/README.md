[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 1 · [Siguiente →](../Ejercicio%20-%202/README.md)

![Radiografía de un curso · Notas=6 + 7 + 8 → Acumulador=21 → Media=21 ÷ 3 = 7](./recorrido.svg)

# 🎓 Radiografía de un curso

> **¿Qué oculta una media de siete?**

## Objetivo y reglas del ejercicio

Se valida una cantidad positiva de estudiantes. El for consume una nota válida de 0 a 10 por estudiante, actualiza suma y extremos y cuenta como aprobada cada nota desde 7.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 6, 7 y 8 |
| Resultado esperado | Media 7, mínimo 6, máximo 8, dos aprobados y un reprobado. |

## Resumir un grupo sin guardar todas sus notas

La cantidad de estudiantes fija cuántas calificaciones válidas deben procesarse. El programa puede calcular el resumen mientras recibe las notas. Para ello mantiene una suma, dos extremos y dos contadores. Cada estudiante modifica estos datos una vez, incluso si tuvo que corregir su entrada varias veces.

## Lectura del código Java

En [PromedioCalificaciones.java, línea 35](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%201/PromedioCalificaciones.java#L35) aparece este fragmento del programa.


```java
if (nota >= 7) {
    aprobados++;
}
```

La igualdad incluye a quien tiene exactamente siete. Una nota puede cambiar varias estadísticas al mismo tiempo. Por ejemplo, si 7 es la primera calificación, se incorpora a la suma, cuenta como aprobada y sirve de referencia tanto para el máximo como para el mínimo.

La suma se transforma en promedio después del recorrido. Dividir entre el número de estudiantes funciona porque el ciclo interno ya garantizó que cada posición aportara una nota válida. Una comprobación independiente consiste en sumar los aprobados y reprobados. El resultado debe coincidir con la cantidad solicitada al inicio.

## Segundo caso explicado

**Datos propuestos.** Un grupo de tres estudiantes con 0, 10 y 10.

El promedio es 6,67 aproximadamente, aunque dos estudiantes aprobaron. El promedio del grupo y la proporción de aprobados responden preguntas diferentes.



### Para practicar

**Cambia una condición.** Intercala un 11 y comprueba que debes reemplazarlo.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El ciclo de validación repite la lectura sin consumir una plaza del grupo.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
3
6
7
8
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Cantidad de estudiantes: Nota del estudiante 1: Nota del estudiante 2: Nota del estudiante 3: Promedio general: 7.0
Calificacion mayor: 8.0
Calificacion menor: 6.0
Aprobados: 2
Reprobados: 1
Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Cantidad de estudiantes: Nota del estudiante 1: Nota del estudiante 2: Nota del estudiante 3: Promedio general: 7
Calificacion mayor: 8
Calificacion menor: 6
Aprobados: 2
Reprobados: 1
Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Radiografía de un curso](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%201/PromedioCalificaciones.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . PromedioCalificaciones.java
java PromedioCalificaciones
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "PromedioCalificaciones.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Infografía 1 Promedio de calificaciones.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%201/Infograf%C3%ADa%201%20Promedio%20de%20calificaciones.png)
- [PromedioCalificaciones.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%201/PromedioCalificaciones.cpp)
- [PromedioCalificaciones.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%201/PromedioCalificaciones.drawio.png)
- [PromedioCalificaciones.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%201/PromedioCalificaciones.java)
- [Promedio_de_calificaciones.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%201/Promedio_de_calificaciones.docx)

---

[◀ Anterior](../README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%202/README.md)
