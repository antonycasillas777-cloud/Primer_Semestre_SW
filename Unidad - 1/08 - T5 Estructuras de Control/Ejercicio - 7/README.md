[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 7 · [Siguiente →](../Ejercicio%20-%208/README.md)

![Cafetería y producto más vendido · Cafés=3 × $1 → Sándwiches=2 × $2,50 → Media=$8 ÷ 2](./recorrido.svg)

# ☕ Cafetería y producto más vendido

> **¿Vender más unidades equivale a recaudar más?**

## Objetivo y reglas del ejercicio

Se revisan los caracteres de la opción, el producto y la cantidad. Cada venta suma precio por unidades al total y actualiza las unidades del producto. El reporte calcula la media por venta y compara cantidades para obtener el máximo.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 3 cafés a $1 y 2 sándwiches a $2,50 |
| Resultado esperado | Total $8, promedio $4 por venta. El café lidera en unidades y el sándwich en ingresos. |

## Pasar de una selección de menú a un informe de ventas

El programa combina tres tareas. Primero convierte las opciones escritas en números válidos. Después determina el precio del producto y actualiza las unidades vendidas. Finalmente permite consultar cuántas operaciones se realizaron, cuánto ingresó a caja y qué productos encabezaron las ventas por cantidad.

## Lectura del código Java

En [ControlVentasCafeteria.java, línea 33](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%207/ControlVentasCafeteria.java#L33) aparece este fragmento del programa.


```java
dato = dato * 10 + (caracter - '0');
```

La entrada se recorre carácter por carácter. Para formar el número 23, el primer dígito produce 2. El siguiente paso desplaza el valor anterior una posición decimal y añade 3. El resultado es 2 por 10 más 3. Para el menú se acepta únicamente el intervalo de 1 a 4. La cantidad admite valores enteros positivos dentro del límite definido por el programa.

El producto líder se determina en dos fases. Primero se obtiene la cantidad máxima entre los cuatro contadores. Después se compara cada producto con ese máximo mediante condiciones independientes. Esto permite mostrar varios nombres en un empate. Elegir una sola rama mediante else if habría ocultado a los demás productos con la misma cantidad.

## Segundo caso explicado

**Datos propuestos.** Vender dos cafés y dos sándwiches en operaciones separadas.

Los cafés aportan $2 y los sándwiches $5. Ambos productos comparten el liderazgo con dos unidades. El ingreso es $7, la media por venta es $3,50 y la cantidad total de productos es cuatro.

## Qué distingue el reporte de caja del reporte de popularidad

| Producto | Precio | Unidades del caso | Ingreso |
|---|---:|---:|---:|
| Café | $1,00 | 3 | $3,00 |
| Sándwich | $2,50 | 2 | $5,00 |
| Jugo | $1,50 | 0 | $0,00 |
| Empanada | $1,25 | 0 | $0,00 |

Si el objetivo es conocer cuántas unidades se deben reponer, conviene consultar los conteos. Si se desea conocer el ingreso, cada cantidad debe multiplicarse por el precio correspondiente. Calcular la ganancia exigiría conocer además el costo de los productos. El ejercicio trabaja con ingresos de venta.

Antes de registrar la primera operación, todos los contadores están empatados en cero. El programa contempla esa situación para evitar que los cuatro productos aparezcan como líderes cuando todavía no se ha vendido ninguno.

### Para practicar

**Cambia una condición.** Iguala las cantidades y revisa cómo se muestra el empate.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Las comparaciones independientes permiten mostrar todos los productos que alcanzan el máximo.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
1
3
1
2
2
2
4
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Producto: 1 Cafe, 2 Sandwich, 3 Jugo, 4 Empanada
Cantidad entera positiva:
Venta: $3.00
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Producto: 1 Cafe, 2 Sandwich, 3 Jugo, 4 Empanada
Cantidad entera positiva:
Venta: $5.00
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Numero de ventas: 2
Cantidad total de productos: 5
Total recaudado: $8.00
Promedio por venta: $4.00
Mayor cantidad vendida: 3
Cafe
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Producto: 1 Cafe, 2 Sandwich, 3 Jugo, 4 Empanada
Cantidad entera positiva:
Venta: $3.00
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Producto: 1 Cafe, 2 Sandwich, 3 Jugo, 4 Empanada
Cantidad entera positiva:
Venta: $5.00
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Numero de ventas: 2
Cantidad total de productos: 5
Total recaudado: $8.00
Promedio por venta: $4.00
Mayor cantidad vendida: 3
Cafe
===== CAFETERIA UNIVERSITARIA =====
1. Registrar venta
2. Mostrar estadisticas
3. Mostrar tabla de productos
4. Salir
Opcion (1 a 4):
Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Cafetería y producto más vendido](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%207/Diagrama_ControlVentasCafeteria.drawio%20%281%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . ControlVentasCafeteria.java
java ControlVentasCafeteria
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "ControlVentasCafeteria.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CONTROL DE VENTAS CAFETERIA.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%207/CONTROL%20DE%20VENTAS%20CAFETERIA.pdf)
- [ControlVentasCafeteria.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%207/ControlVentasCafeteria.cpp)
- [ControlVentasCafeteria.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%207/ControlVentasCafeteria.java)
- [Diagrama_ControlVentasCafeteria.drawio (1).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%207/Diagrama_ControlVentasCafeteria.drawio%20%281%29.png)
- [INFOGRAFIA CONTROL DE VENTAS CAFETERIA.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%207/INFOGRAFIA%20CONTROL%20DE%20VENTAS%20CAFETERIA.pdf)

---

[◀ Anterior](../Ejercicio%20-%206/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%208/README.md)
