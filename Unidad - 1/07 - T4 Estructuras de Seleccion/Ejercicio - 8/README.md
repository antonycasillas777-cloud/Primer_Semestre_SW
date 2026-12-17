[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 8 · [Siguiente →](../Ejercicio%20-%209/README.md)

![Un número, varias propiedades · Signos=1 − · 1 cero · 2 + → Pares=0, 4, 6 → Múltiplos de 3=−3, 0, 6](./recorrido.svg)

# 🧩 Un número, varias propiedades

> **¿Puede el cero pertenecer a varias categorías?**

## Objetivo y reglas del ejercicio

Se admite una cantidad no negativa de enteros. Cada valor se clasifica por signo y se evalúa por separado el resto al dividir entre 2 y entre 3. La media usa división real cuando hay datos.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | −3, 0, 4, 6 |
| Resultado esperado | Suma 7 y media 1,75. Hay tres pares y tres múltiplos de 3 contando el cero. |

## Identificar propiedades que se pueden cumplir a la vez

Cada entero se analiza desde tres perspectivas. El signo lo coloca en un grupo exclusivo. La paridad lo coloca en otro par de categorías. La divisibilidad entre tres se comprueba de forma independiente. Esta organización permite contar todas las propiedades relevantes de una misma entrada.

## Lectura del código Java

En [ProcesamientoEstadisticoNumeros.java, línea 36](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%208/ProcesamientoEstadisticoNumeros.java#L36) aparece este fragmento del programa.


```java
if (numero % 3 == 0) {
    multiplosTres++;
}
```

El operador de resto permite comprobar si la división es exacta. También funciona para múltiplos negativos porque el resto es cero. El cero merece especial atención. Es par y múltiplo de tres, y en la clasificación por signo ocupa una categoría propia.

Al terminar deben cumplirse dos igualdades. Positivos, negativos y ceros suman la cantidad de valores. Pares e impares también suman esa cantidad. Los múltiplos de tres pueden estar repartidos entre ambos conjuntos. La conversión de la suma a double permite conservar la fracción del promedio.

## Segundo caso explicado

**Datos propuestos.** Dos enteros, −6 y 3.

Hay un negativo y un positivo, un par y un impar, y dos múltiplos de tres. La media es −1,5. La división entera entre dos habría descartado la parte fraccionaria.



### Para practicar

**Cambia una condición.** Explica por qué sumar todos los contadores supera cuatro.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Las categorías se superponen. El 6 cuenta como positivo, par y múltiplo de tres.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
4
-3
0
4
6
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
¿Cuántos números se ingresarán? Ingrese el número 1: Ingrese el número 2: Ingrese el número 3: Ingrese el número 4: 
--- RESULTADOS ---
Positivos: 2
Negativos: 1
Ceros: 1
Pares: 3
Impares: 1
Múltiplos de 3: 3
Suma total: 7
Promedio: 1.75
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
¿Cuantos numeros se ingresaran? Ingrese el numero 1: Ingrese el numero 2: Ingrese el numero 3: Ingrese el numero 4: 
--- RESULTADOS ---
Positivos: 2
Negativos: 1
Ceros: 1
Pares: 3
Impares: 1
Multiplos de 3: 3
Suma total: 7
Promedio: 1.75
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Un número, varias propiedades](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%208/flujograma_ProcesamientoEstadisticoNumeros.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . ProcesamientoEstadisticoNumeros.java
java ejercicio8.ProcesamientoEstadisticoNumeros
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "ProcesamientoEstadistico.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [PROCESAMIENTO_ESTADISTICO_DE_NUMEROS.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%208/PROCESAMIENTO_ESTADISTICO_DE_NUMEROS.docx)
- [ProcesamientoEstadistico.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%208/ProcesamientoEstadistico.cpp)
- [ProcesamientoEstadisticoNumeros.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%208/ProcesamientoEstadisticoNumeros.java)
- [flujograma_ProcesamientoEstadisticoNumeros.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%208/flujograma_ProcesamientoEstadisticoNumeros.png)

---

[◀ Anterior](../Ejercicio%20-%207/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%209/README.md)
