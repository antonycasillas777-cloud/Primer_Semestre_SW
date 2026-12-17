[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 4 · [Siguiente →](../Ejercicio%20-%205/README.md)

![Doce productos en un ciclo · Primera fila=7 × 1 = 7 → Sexta fila=7 × 6 = 42 → Última fila=7 × 12 = 84](./recorrido.svg)

# ✖️ Doce productos en un ciclo

> **¿Qué cambia en cada línea de una tabla?**

## Objetivo y reglas del ejercicio

Un while pide una base de 1 a 12. El for mantiene la base fija y aumenta el multiplicador de 1 a 12 inclusive.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Base 7 |
| Resultado esperado | La primera fila da 7 y la última da 84. |

## Usar una variable fija y otra que cambia

La base elegida determina qué tabla se construirá. Una vez aceptada, permanece igual durante las doce filas. El índice i representa el segundo factor y cambia una unidad después de imprimir cada producto. Esta separación evita escribir doce multiplicaciones independientes.

## Lectura del código Java

En [TablaMultiplicar.java, línea 18](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%204/TablaMultiplicar.java#L18) aparece este fragmento del programa.


```java
for (i = 1; i <= 12; i++) {
    resultado = numero * i;
    System.out.println(numero + " x " + i + " = " + resultado);
}
```

El for reúne tres decisiones. Comienza en 1, permite una vuelta mientras el índice sea como máximo 12 y lo incrementa al terminar cada fila. El signo de igualdad incluye el producto por doce. Si se sustituyera por una comparación estricta, la tabla terminaría una fila antes.

Hay una forma de revisar los resultados sin recalcular toda la tabla. Al aumentar el segundo factor en una unidad, el producto debe aumentar exactamente en el valor de la base. Una diferencia distinta señala una fila omitida o un error en el multiplicador.

## Segundo caso explicado

**Datos propuestos.** Base 12, últimas tres filas.

Los productos son 120, 132 y 144. La diferencia de doce se mantiene y el último producto comprueba que el límite superior está incluido.



### Para practicar

**Cambia una condición.** Prueba 13 y luego 12. ¿Cuántas filas válidas aparecen?


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Se imprimen doce productos de la base 12. La base 13 se descarta antes del ciclo.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
7
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese un numero entero entre 1 y 12:
Tabla de multiplicar del 7
7 x 1 = 7
7 x 2 = 14
7 x 3 = 21
7 x 4 = 28
7 x 5 = 35
7 x 6 = 42
7 x 7 = 49
7 x 8 = 56
7 x 9 = 63
7 x 10 = 70
7 x 11 = 77
7 x 12 = 84
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese un numero entero entre 1 y 12:
Tabla de multiplicar del 7
7 x 1 = 7
7 x 2 = 14
7 x 3 = 21
7 x 4 = 28
7 x 5 = 35
7 x 6 = 42
7 x 7 = 49
7 x 8 = 56
7 x 9 = 63
7 x 10 = 70
7 x 11 = 77
7 x 12 = 84
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Doce productos en un ciclo](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%204/TablaMultiplicar.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . TablaMultiplicar.java
java TablaMultiplicar
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "TablaMultiplicar.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Infografía 4 de Tabla de Multiplicar Validada.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%204/Infograf%C3%ADa%204%20de%20Tabla%20de%20Multiplicar%20Validada.png)
- [TablaMultiplicar.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%204/TablaMultiplicar.cpp)
- [TablaMultiplicar.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%204/TablaMultiplicar.drawio.png)
- [TablaMultiplicar.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%204/TablaMultiplicar.java)
- [Tabla_de_multiplicar_con_validacion.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%204/Tabla_de_multiplicar_con_validacion.docx)

---

[◀ Anterior](../Ejercicio%20-%203/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%205/README.md)
