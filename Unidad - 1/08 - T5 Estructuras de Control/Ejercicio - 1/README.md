[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 1 · [Siguiente →](../Ejercicio%20-%202/README.md)

![Notas de un grupo variable · Extremos iniciales=8 y 8 → Tras 6 y 10=6 y 10 → Promedio=32 ÷ 4](./recorrido.svg)

# 📚 Notas de un grupo variable

> **¿Cómo iniciar el máximo sin adivinarlo?**

## Objetivo y reglas del ejercicio

Se solicita un número positivo de estudiantes. El for avanza tras validar cada nota entre 0 y 10. La primera fija ambos extremos y las siguientes los actualizan. El corte de aprobación es 7.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 8, 6, 10, 8 |
| Resultado esperado | Promedio 8, extremos 6 y 10, tres aprobados y un reprobado. |

## Inicializar las estadísticas a partir de una observación real

El tamaño del grupo se solicita al empezar. Una cantidad positiva garantiza que se leerá al menos una nota y que será posible calcular la media. Cada vuelta contiene una validación adicional. Si la calificación está fuera del intervalo, se corrige sin pasar al siguiente estudiante.

## Lectura del código Java

En [controlCalificacionesN.java, línea 28](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%201/controlCalificacionesN.java#L28) aparece este fragmento del programa.


```java
if (i == 1) {
    notaMayor = calificacion;
    notaMenor = calificacion;
}
```

La primera calificación aceptada se utiliza simultáneamente como mayor y menor. En ese momento hay una sola observación y ambas afirmaciones son correctas. A partir de la segunda nota, el programa compara cada nuevo valor con los extremos conocidos y actualiza únicamente aquellos que cambian.

Esta estrategia evita depender de valores iniciales arbitrarios. Un mínimo inicial de cero daría un resultado erróneo cuando todos obtienen notas positivas. Al utilizar una nota real como referencia, el mínimo y el máximo pertenecen siempre al grupo. El promedio, en cambio, puede ser una nota que nadie obtuvo.

## Segundo caso explicado

**Datos propuestos.** Notas 8, 8 y 9.

Las dos primeras observaciones mantienen ambos extremos en 8. La tercera cambia únicamente el máximo. El promedio termina en 8,33 aproximadamente y los tres estudiantes aprueban.



### Para practicar

**Cambia una condición.** Registra una sola nota y compara mínimo, máximo y media.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Los tres indicadores coinciden con la única nota ingresada.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
4
8
6
10
8
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese el número de estudiantes: Calificación del estudiante 1 (0 a 10): Calificación del estudiante 2 (0 a 10): Calificación del estudiante 3 (0 a 10): Calificación del estudiante 4 (0 a 10): 
===== RESUMEN DE CALIFICACIONES =====
Número de estudiantes: 4
Suma de calificaciones: 32.00
Promedio general: 8.00
Cantidad de aprobados: 3
Cantidad de reprobados: 1
Nota más alta: 10.00
Nota más baja: 6.00
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese el número de estudiantes: Calificación del estudiante 1 (0 a 10): Calificación del estudiante 2 (0 a 10): Calificación del estudiante 3 (0 a 10): Calificación del estudiante 4 (0 a 10): 
===== RESUMEN DE CALIFICACIONES =====
Número de estudiantes: 4
Suma de calificaciones: 32.00
Promedio general: 8.00
Cantidad de aprobados: 3
Cantidad de reprobados: 1
Nota más alta: 10.00
Nota más baja: 6.00
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Notas de un grupo variable](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%201/Diagrama_ControlCalificaciones.drawio%20%282%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . controlCalificacionesN.java
java controlCalificacionesN
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "controlCalificacionesN.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CONTROL DE CALIFICACIONES (3).pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%201/CONTROL%20DE%20CALIFICACIONES%20%283%29.pdf)
- [Diagrama_ControlCalificaciones.drawio (2).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%201/Diagrama_ControlCalificaciones.drawio%20%282%29.png)
- [INFOGRAFIA_CONTROL _DE _CALIFICACIONES.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%201/INFOGRAFIA_CONTROL%20_DE%20_CALIFICACIONES.pdf)
- [controlCalificacionesN.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%201/controlCalificacionesN.cpp)
- [controlCalificacionesN.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%201/controlCalificacionesN.java)

---

[◀ Anterior](../README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%202/README.md)
