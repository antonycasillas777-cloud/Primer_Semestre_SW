[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 6 · [Siguiente →](../Ejercicio%20-%207/README.md)

![Triángulos de consola · Ascendente=1 · 2 · 3 → Descendente=3 · 2 · 1 → Última fila=123](./recorrido.svg)

# 📐 Triángulos de consola

> **¿Qué controla la anchura de cada fila?**

## Objetivo y reglas del ejercicio

La altura debe estar entre 2 y 10. El ciclo exterior cambia el número de fila y el interior imprime tantos símbolos como indique esa fila. Al invertir el recorrido aparece el triángulo decreciente. El último patrón imprime el índice interior.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Altura 3 |
| Resultado esperado | Las anchuras son 1, 2, 3 y después 3, 2, 1. Las filas numéricas son 1, 12 y 123. |

## Construir una figura controlando filas y columnas

La altura determina el número de líneas de cada figura. La anchura de una línea concreta depende de la fila actual. En el primer patrón se imprime un asterisco en la primera fila, dos en la segunda y así hasta alcanzar la altura indicada.

## Lectura del código Java

En [TrianguloPatrones.java, línea 18](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%206/TrianguloPatrones.java#L18) aparece este fragmento del programa.


```java
for (j = 1; j <= i; j++) {
    System.out.print("*");
}
```

La condición interior vincula la cantidad de símbolos con el índice exterior. El salto de línea debe realizarse una vez que el ciclo interno haya terminado. Si se imprimiera un salto después de cada símbolo, los asteriscos formarían una columna. Si se eliminara por completo, todas las filas aparecerían juntas.

El segundo patrón invierte el orden de las anchuras. El tercero recupera el recorrido ascendente y muestra el índice de la columna. Con altura diez, la última fila contiene diez números, aunque ocupa once caracteres porque el número 10 requiere dos dígitos. Esta diferencia ayuda a separar iteraciones y anchura visual.

## Segundo caso explicado

**Datos propuestos.** Altura 4.

Los dos triángulos de asteriscos contienen diez símbolos cada uno. El primero termina con cuatro y el segundo con uno. La última línea numérica muestra 1234.



### Para practicar

**Cambia una condición.** Calcula cuántos símbolos tiene el primer triángulo de altura 5.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Se suman las longitudes de cada fila. 1 + 2 + 3 + 4 + 5 = 15 símbolos.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
3
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese un número entre 2 y 10: 
Patrón ascendente de asteriscos:
*
**
***

Patrón descendente de asteriscos:
***
**
*

Patrón numérico:
1
12
123
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese un numero entre 2 y 10: 
Patron ascendente de asteriscos:
*
**
***

Patron descendente de asteriscos:
***
**
*

Patron numerico:
1
12
123
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Triángulos de consola](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%206/Diagrama_TrianguloPatrones.drawio%20%281%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . TrianguloPatrones.java
java TrianguloPatrones
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "TrianguloPatrones.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Diagrama_TrianguloPatrones.drawio (1).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%206/Diagrama_TrianguloPatrones.drawio%20%281%29.png)
- [INFOGRAFIA TRIANGULO Y PATRONES.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%206/INFOGRAFIA%20TRIANGULO%20Y%20PATRONES.pdf)
- [TRIANGULO Y PATRONES.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%206/TRIANGULO%20Y%20PATRONES.pdf)
- [TrianguloPatrones.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%206/TrianguloPatrones.cpp)
- [TrianguloPatrones.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%206/TrianguloPatrones.java)

---

[◀ Anterior](../Ejercicio%20-%205/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%207/README.md)
