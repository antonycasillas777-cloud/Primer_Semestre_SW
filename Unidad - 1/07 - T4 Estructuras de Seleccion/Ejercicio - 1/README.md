[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 1 · [Siguiente →](../Ejercicio%20-%202/README.md)

![Cinco notas, cuatro categorías · Suma de notas=35 → Media=35 ÷ 5 → Aprobaciones=3 de 5](./recorrido.svg)

# 📝 Cinco notas, cuatro categorías

> **¿Un supletorio cuenta como aprobado?**

## Objetivo y reglas del ejercicio

Se leen cinco notas entre 0 y 10. Las condiciones se evalúan de mayor a menor. Desde 9 corresponde Excelente, desde 7 Aprobado, desde 5 Supletorio y por debajo Reprobado. El resumen agrupa en dos conjuntos según el corte de 7.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 4, 5, 7, 9, 10 |
| Resultado esperado | Promedio 7. Tres notas alcanzan el corte y dos quedan debajo. |

## Traducir una nota a dos tipos de resultado

El ejercicio procesa cinco calificaciones y responde dos preguntas. En cada vuelta informa la categoría de la nota individual. Al finalizar indica cuántas personas alcanzaron el mínimo de aprobación. Una categoría describe el desempeño de forma más detallada que el conteo final.

## Lectura del código Java

En [clasificacionCalificaciones.java, línea 44](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/clasificacionCalificaciones.java#L44) aparece este fragmento del programa.


```java
if (nota >= 9) {
    System.out.println("Clasificacion: Excelente");
}
```

La cadena empieza por el umbral más alto porque una nota de 9 también satisface las comparaciones de 7 y 5. En una cadena de alternativas se ejecuta la primera condición verdadera. Si la comparación de 5 se colocara primero, todas las notas superiores quedarían clasificadas como Supletorio.

El resumen emplea un segundo criterio de dos grupos. Excelente y Aprobado se suman en el lado de quienes alcanzaron 7. Supletorio y Reprobado quedan por debajo de ese corte. Al leer el informe hay que distinguir el uso de la palabra reprobado en la clasificación individual y en el contador general.

## Segundo caso explicado

**Datos propuestos.** Notas 4,9 · 5 · 6,9 · 7 · 9.

Aparecen las cuatro categorías. Dos estudiantes alcanzan el corte de aprobación y tres quedan por debajo. Los valores cercanos a los umbrales comprueban que las notas decimales no se clasifican por redondeo previo.



### Para practicar

**Cambia una condición.** Cambia el 5 por 6 y compara categoría y promedio.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

La nota 6 sigue en Supletorio. El promedio aumenta a 7,2.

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
9
10
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
CLASIFICACION DE CALIFICACIONES
Ingrese la calificacion 1 (0 a 10): Clasificacion: Reprobado
Ingrese la calificacion 2 (0 a 10): Clasificacion: Supletorio
Ingrese la calificacion 3 (0 a 10): Clasificacion: Aprobado
Ingrese la calificacion 4 (0 a 10): Clasificacion: Excelente
Ingrese la calificacion 5 (0 a 10): Clasificacion: Excelente

========== RESULTADOS ==========
Promedio: 7.00
Cantidad de aprobados: 3
Cantidad de reprobados: 2
================================
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
CLASIFICACION DE CALIFICACIONES
Ingrese la calificacion 1 (0 a 10): Clasificacion: Reprobado
Ingrese la calificacion 2 (0 a 10): Clasificacion: Supletorio
Ingrese la calificacion 3 (0 a 10): Clasificacion: Aprobado
Ingrese la calificacion 4 (0 a 10): Clasificacion: Excelente
Ingrese la calificacion 5 (0 a 10): Clasificacion: Excelente

========== RESULTADOS ==========
Promedio: 7.00
Cantidad de aprobados: 3
Cantidad de reprobados: 2
================================
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Cinco notas, cuatro categorías](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/flujograma_clasificacionCalificaciones.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . clasificacionCalificaciones.java
java ejercicio1.clasificacionCalificaciones
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "clasificacionCalificaciones.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CLASIFICACION_DE_CALIFICACIONES.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/CLASIFICACION_DE_CALIFICACIONES.docx)
- [clasificacionCalificaciones.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/clasificacionCalificaciones.cpp)
- [clasificacionCalificaciones.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/clasificacionCalificaciones.java)
- [flujograma_clasificacionCalificaciones.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/flujograma_clasificacionCalificaciones.png)

---

[◀ Anterior](../README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%202/README.md)
