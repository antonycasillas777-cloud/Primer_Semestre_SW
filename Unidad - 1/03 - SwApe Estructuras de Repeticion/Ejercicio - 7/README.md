[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 7 · [Siguiente →](../Ejercicio%20-%208/README.md)

![Taquilla por lotes · Primer lote=2 × $4 → Segundo lote=3 × $5 → Caja=$8 + $15](./recorrido.svg)

# 🎫 Taquilla por lotes

> **¿Por qué dos ventas pueden representar cinco entradas?**

## Objetivo y reglas del ejercicio

Cada venta exige una cantidad positiva y un precio no negativo. El producto de ambos se acumula en la recaudación. La respuesta 1 abre otra venta y 2 cierra el registro.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 2 entradas a $4 y 3 a $5 |
| Resultado esperado | Los subtotales son $8 y $15. Se recaudan $23. |

## Diferenciar la venta completa de sus entradas

Una operación de taquilla puede incluir varias entradas del mismo tipo. La cantidad expresa cuántas se entregan y el precio indica cuánto cuesta cada una. El programa calcula un subtotal por lote y conserva una recaudación acumulada. La pregunta de continuación se presenta al concluir cada venta.

## Lectura del código Java

En [VentaEntradas.java, línea 31](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%207/VentaEntradas.java#L31) aparece este fragmento del programa.


```java
subtotal = cantidad * precio;
```

El producto de cantidad por precio pertenece al lote actual. En la próxima venta ese valor se reemplaza. El total, en cambio, incorpora cada subtotal anterior. Si ambas variables se actualizaran mediante una asignación simple, el cierre recordaría únicamente la última compra.

La cantidad debe ser positiva, mientras que un precio cero permite modelar un lote gratuito. El tipo de entrada se captura como dato de la venta y el precio se solicita por separado. Por ello, una misma cantidad puede producir importes diferentes según lo que se ingrese.

## Segundo caso explicado

**Datos propuestos.** Diez entradas gratuitas y dos entradas a $6.

Se realizan dos ventas por doce entradas y se recaudan $12. El promedio por operación sería $6 y por entrada sería $1. Son indicadores derivados que ayudan a interpretar el total.



### Para practicar

**Cambia una condición.** Registra una entrada de precio cero y observa qué total cambia.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Aumenta la cantidad de ventas registradas. La recaudación permanece igual.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
2
4
1
2
3
5
2
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Tipo de entrada (una palabra):
Cantidad de entradas:
Precio por entrada:
Tipo: 1
Subtotal de la venta: 8.0
Total acumulado: 8.0
Otra venta? 1. Si  2. No
Tipo de entrada (una palabra):
Cantidad de entradas:
Precio por entrada:
Tipo: 2
Subtotal de la venta: 15.0
Total acumulado: 23.0
Otra venta? 1. Si  2. No
Ventas registradas: 2
Total final: 23.0
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Tipo de entrada (una palabra):
Cantidad de entradas:
Precio por entrada:
Tipo: 1
Subtotal de la venta: 8
Total acumulado: 8
Otra venta? 1. Si  2. No
Tipo de entrada (una palabra):
Cantidad de entradas:
Precio por entrada:
Tipo: 2
Subtotal de la venta: 15
Total acumulado: 23
Otra venta? 1. Si  2. No
Ventas registradas: 2
Total final: 23
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Taquilla por lotes](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%207/VentaEntradas.drawio%2Cpng.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . VentaEntradas.java
java VentaEntradas
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "VentaEntradas.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Infografía 7 de Registro de Ventas de Entradas.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%207/Infograf%C3%ADa%207%20de%20Registro%20de%20Ventas%20de%20Entradas.png)
- [Registro_de_ventas_de_entradas.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%207/Registro_de_ventas_de_entradas.docx)
- [VentaEntradas.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%207/VentaEntradas.cpp)
- [VentaEntradas.drawio,png.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%207/VentaEntradas.drawio%2Cpng.png)
- [VentaEntradas.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%207/VentaEntradas.java)

---

[◀ Anterior](../Ejercicio%20-%206/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%208/README.md)
