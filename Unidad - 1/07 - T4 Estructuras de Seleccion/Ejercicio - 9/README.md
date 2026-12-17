[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 9 · [Siguiente →](../Ejercicio%20-%2010/README.md)

![Factura por tramos · Ocho unidades=8 × $2,50 → Tramo del 10 %=−$2 → Total=$18](./recorrido.svg)

# 🧾 Factura por tramos

> **¿Por qué importa llegar justo a $20?**

## Objetivo y reglas del ejercicio

Las opciones 1 a 4 agregan productos con cantidad positiva. Al cerrar con 5 se aplica un único porcentaje al subtotal completo. Por debajo de $10 es 0 %, desde $10 es 5 %, desde $20 es 10 % y desde $50 es 15 %.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 8 unidades de $2,50 |
| Resultado esperado | Subtotal $20, descuento $2 y pago $18. |

## Aplicar el descuento cuando se cierra la factura

La compra se construye en varias vueltas del menú. Cada selección válida aporta el precio de un producto multiplicado por la cantidad solicitada. El subtotal conserva todas las líneas anteriores. Solo al finalizar se conoce el tramo de descuento de la compra completa.

## Lectura del código Java

En [FacturacionCafeteria.java, línea 55](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%209/FacturacionCafeteria.java#L55) aparece este fragmento del programa.


```java
else if (subtotal < 20) {
    descuento = subtotal * 0.05;
}
```

Al llegar a esta rama ya se descartaron los subtotales inferiores a diez. Por eso la condición representa el intervalo desde diez inclusive hasta veinte sin incluirlo. La misma lógica se aplica a los demás límites. La igualdad en un umbral pasa a la categoría siguiente.

Calcular un porcentaje por línea produciría importes distintos según el orden de los productos. Dos compras del mismo total deberían obtener el mismo beneficio aunque una agrupe todas las unidades y la otra se divida en varias selecciones. Aplicar la regla al cierre conserva esa propiedad.

## Segundo caso explicado

**Datos propuestos.** Registrar cuatro unidades de $2,50 y después otras cuatro del mismo producto.

Cada línea aporta $10. El total acumulado alcanza $20 y recibe el 10 %. El pago es $18. Descontar el 5 % por separado a cada línea habría producido un pago incorrecto de $19.



### Para practicar

**Cambia una condición.** Compara con siete unidades del mismo producto.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Siete unidades suman $17,50 y reciben 5 %. El valor antes de redondear es $16,625.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
2
8
5
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
--- CAFETERÍA ---
1. Café - $1.50
2. Sándwich - $2.50
3. Jugo - $1.75
4. Ensalada - $3.00
5. Finalizar
Seleccione una opción: Cantidad de Sándwich: Subtotal acumulado: $20.00

--- CAFETERÍA ---
1. Café - $1.50
2. Sándwich - $2.50
3. Jugo - $1.75
4. Ensalada - $3.00
5. Finalizar
Seleccione una opción: Subtotal: $20.00
Descuento: $2.00
Total a pagar: $18.00
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
--- CAFETERIA ---
1. Cafe - $1.50
2. Sandwich - $2.50
3. Jugo - $1.75
4. Ensalada - $3.00
5. Finalizar
Seleccione una opcion: Cantidad de Sandwich: Subtotal acumulado: $20.00

--- CAFETERIA ---
1. Cafe - $1.50
2. Sandwich - $2.50
3. Jugo - $1.75
4. Ensalada - $3.00
5. Finalizar
Seleccione una opcion: Subtotal: $20.00
Descuento: $2.00
Total a pagar: $18.00
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Factura por tramos](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%209/flujograma_FacturacionCafeteria_ejercicio9.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . FacturacionCafeteria.java
java ejercicio9.FacturacionCafeteria
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "FacturacionCafeteria.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [FACTURACION_DE_UNA_CAFETERIA.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%209/FACTURACION_DE_UNA_CAFETERIA.docx)
- [FacturacionCafeteria.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%209/FacturacionCafeteria.cpp)
- [FacturacionCafeteria.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%209/FacturacionCafeteria.java)
- [flujograma_FacturacionCafeteria_ejercicio9.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%209/flujograma_FacturacionCafeteria_ejercicio9.png)

---

[◀ Anterior](../Ejercicio%20-%208/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%2010/README.md)
