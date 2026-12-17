[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 5 · [Siguiente →](../Ejercicio%20-%206/README.md)

![Taquilla por edades · 11 años=$7 → 12 años=$10 → 65 años=$7,50](./recorrido.svg)

# 🎬 Taquilla por edades

> **¿Qué cambia el día que alguien cumple 12 años?**

## Objetivo y reglas del ejercicio

El menú asigna precios de $5, $7,50 o $10. Se valida una edad entre 0 y 120. Los menores de 12 reciben 30 % de descuento y desde los 65 se aplica 25 %. Se acumulan los importes hasta elegir 4.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Tres entradas de $10 para edades 11, 12 y 65 |
| Resultado esperado | Los pagos son $7, $10 y $7,50. Total $24,50. |

## Asignar un descuento a cada entrada por separado

La venta se procesa entrada por entrada porque personas de una misma función pueden pertenecer a grupos de edad distintos. El formato determina el precio antes del descuento. La edad modifica el costo de esa entrada y el acumulador incorpora su valor final al total de la compra.

## Lectura del código Java

En [cine.java, línea 38](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%205/cine.java#L38) aparece este fragmento del programa.


```java
if (edad < 12) descuento = precio * 0.30;
```

El primer intervalo termina justo antes de doce. El último comienza en 65 e incluye ese valor. Entre ambos queda el precio ordinario. La edad se valida dentro de 0 a 120 antes de calcular el descuento, con lo que un valor negativo no puede confundirse con una entrada infantil.

Es importante revisar la transición de una compra con descuento a otra sin promoción. Si una variable conservara el descuento anterior por accidente, un adulto pagaría la tarifa infantil de la persona anterior. Una prueba con edades consecutivas y el mismo formato permite observar el cambio sin mezclarlo con una variación de precio.

## Segundo caso explicado

**Datos propuestos.** Dos entradas de $5 para personas de 65 y 64 años.

La primera recibe $1,25 de descuento y la segunda cuesta $5 completos. La recaudación aumenta en $8,75 y el contador de entradas aumenta en dos.



### Para practicar

**Cambia una condición.** Cambia 65 por 64 y calcula la diferencia.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

A los 64 años se pagan $10. El total sube $2,50 hasta llegar a $27.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
3
11
3
12
3
65
4
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opción: Ingrese la edad del cliente (0 a 120): Precio de la entrada: $7.00
Total acumulado: $7.00

--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opción: Ingrese la edad del cliente (0 a 120): Precio de la entrada: $10.00
Total acumulado: $17.00

--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opción: Ingrese la edad del cliente (0 a 120): Precio de la entrada: $7.50
Total acumulado: $24.50

--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opción: Entradas compradas: 3
Total final: $24.50
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opcion: Ingrese la edad del cliente (0 a 120): Precio de la entrada: $7.00
Total acumulado: $7.00

--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opcion: Ingrese la edad del cliente (0 a 120): Precio de la entrada: $10.00
Total acumulado: $17.00

--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opcion: Ingrese la edad del cliente (0 a 120): Precio de la entrada: $7.50
Total acumulado: $24.50

--- VENTA DE ENTRADAS ---
1. 2D - $5.00
2. 3D - $7.50
3. IMAX - $10.00
4. Finalizar compra
Seleccione una opcion: Entradas compradas: 3
Total final: $24.50
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Taquilla por edades](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%205/flujograma_cine_ejercicio5.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . cine.java
java ejercicio5.cine
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "cine.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [VENTA_DE_ENTRADAS_DE_CINE.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%205/VENTA_DE_ENTRADAS_DE_CINE.docx)
- [cine.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%205/cine.cpp)
- [cine.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%205/cine.java)
- [flujograma_cine_ejercicio5.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%205/flujograma_cine_ejercicio5.png)

---

[◀ Anterior](../Ejercicio%20-%204/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%206/README.md)
