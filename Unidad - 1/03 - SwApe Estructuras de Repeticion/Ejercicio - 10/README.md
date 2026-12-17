[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 10

![Ventas bajo la lupa · Venta A=3 × $4 → Venta B=1 × $9 → Media=$21 ÷ 2](./recorrido.svg)

# 🛍️ Ventas bajo la lupa

> **¿La venta mayor coincide con el precio unitario más alto?**

## Objetivo y reglas del ejercicio

El menú registra cantidades y precios positivos. Cada subtotal se añade al ingreso y se compara con la mayor venta. El resumen divide la recaudación entre ventas registradas cuando hay datos.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 3 unidades a $4 y 1 a $9 |
| Resultado esperado | La mayor venta es $12, el total $21 y la media por venta $10,50. |

## Elegir correctamente la unidad del promedio

Cada venta combina producto, cantidad y precio unitario. De esa información se obtienen tres medidas diferentes. Una operación incrementa el número de ventas en uno, añade varias unidades al inventario vendido y aporta su subtotal al dinero recaudado. El reporte necesita mantener estas cantidades por separado.

## Lectura del código Java

En [SistemaVentas.java, línea 36](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%2010/SistemaVentas.java#L36) aparece este fragmento del programa.


```java
if (subtotal > ventaMayor) {
    ventaMayor = subtotal;
}
```

La comparación utiliza el importe completo de la operación. Un artículo barato vendido en cantidad puede generar una venta superior a la de un producto costoso. La comparación estricta conserva el mismo máximo cuando dos operaciones producen el mismo importe. El valor máximo por sí solo tampoco permite reconstruir todos los productos que lo alcanzaron.

El promedio por venta permite estimar cuánto dinero representa una compra típica en el registro. Dividir por unidades daría el ingreso medio por artículo. La consulta de estadísticas puede repetirse sin crear ventas adicionales. Es una forma útil de comprobar que los datos solo cambian al registrar una operación.

## Segundo caso explicado

**Datos propuestos.** Una venta de 10 unidades a $2 y otra de 2 unidades a $10.

Ambas ventas empatan en $20. Se acumulan 12 unidades y $40. La media por operación es $20, mientras que el ingreso por unidad es aproximadamente $3,33.



### Para practicar

**Cambia una condición.** Consulta el resumen antes de vender.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Sin ventas todavía falta un denominador válido. El programa omite el cálculo de la media.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
A
3
4
1
B
1
9
2
3
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Producto (una palabra):
Cantidad:
Precio por unidad:
Venta registrada: A
Subtotal: 12.0
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Producto (una palabra):
Cantidad:
Precio por unidad:
Venta registrada: B
Subtotal: 9.0
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Numero de ventas: 2
Unidades vendidas: 4
Total recaudado: 21.0
Venta mayor: 12.0
Promedio por venta: 10.5
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Producto (una palabra):
Cantidad:
Precio por unidad:
Venta registrada: A
Subtotal: 12
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Producto (una palabra):
Cantidad:
Precio por unidad:
Venta registrada: B
Subtotal: 9
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Numero de ventas: 2
Unidades vendidas: 4
Total recaudado: 21
Venta mayor: 12
Promedio por venta: 10.5
1. Registrar venta
2. Mostrar estadisticas
3. Salir
Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Ventas bajo la lupa](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%2010/SistemaVentas_Flujograma.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . SistemaVentas.java
java SistemaVentas
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "SistemaVentas.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Infografía 10 del Sistema de Ventas y Estadísticas.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%2010/Infograf%C3%ADa%2010%20del%20Sistema%20de%20Ventas%20y%20Estad%C3%ADsticas.png)
- [SistemaVentas.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%2010/SistemaVentas.cpp)
- [SistemaVentas.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%2010/SistemaVentas.java)
- [SistemaVentas_Flujograma.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%2010/SistemaVentas_Flujograma.drawio.png)
- [Sistema_de_ventas_y_estadisticas.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%2010/Sistema_de_ventas_y_estadisticas.docx)

---

[◀ Anterior](../Ejercicio%20-%209/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../../04%20-%20T1%20Programa%20Cafeteria/README.md)
