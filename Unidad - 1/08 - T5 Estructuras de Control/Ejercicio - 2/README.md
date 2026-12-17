[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 2 · [Siguiente →](../Ejercicio%20-%203/README.md)

![Fábrica de tablas · Bases=3 y 4 → Factores=1, 2, 3 → Productos=2 × 3 = 6](./recorrido.svg)

# 🔢 Fábrica de tablas

> **¿Cuántos productos generan dos ciclos anidados?**

## Objetivo y reglas del ejercicio

Se valida que la tabla inicial no supere a la final y que el último multiplicador sea positivo. Por cada base del intervalo inclusivo, el ciclo interno vuelve a 1 y calcula los productos.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Tablas 3 a 4, multiplicador final 3 |
| Resultado esperado | Se obtienen 3, 6, 9 y luego 4, 8, 12. |

## Calcular cuántas filas producen dos ciclos anidados

La tabla inicial y la tabla final definen un intervalo de bases. El límite del multiplicador determina la longitud de cada tabla. Estas dos dimensiones son independientes. Se pueden solicitar muchas tablas cortas o una sola tabla con una cantidad elevada de productos.

## Lectura del código Java

En [TablaMultiplicarConfigurable.java, línea 35](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%202/TablaMultiplicarConfigurable.java#L35) aparece este fragmento del programa.


```java
for (multiplicador = 1; multiplicador <= multiplicadorFinal; multiplicador++) {
    resultado = tabla * multiplicador;
    System.out.println(tabla + " x " + multiplicador + " = " + resultado);
}
```

En cada vuelta del ciclo exterior, el ciclo interior reinicia su multiplicador en uno. Al completar una tabla, el programa cambia la base y vuelve a recorrer todos los factores. Si el multiplicador conservara su último valor, las tablas posteriores quedarían vacías porque el índice ya habría superado el límite.

La cantidad de bases se obtiene restando el extremo inicial al final y sumando uno. La unidad adicional incluye ambos extremos. Multiplicar esa cantidad por el límite de cada tabla permite anticipar cuántas líneas de productos deben aparecer. Los títulos de tabla se cuentan aparte.

## Segundo caso explicado

**Datos propuestos.** Desde la tabla 5 hasta la 7, con cuatro multiplicadores.

Hay tres bases, cada una con cuatro productos. Deben aparecer doce multiplicaciones. La primera es 5 por 1 y la última es 7 por 4. El resultado final es 28.



### Para practicar

**Cambia una condición.** Iguala los extremos del intervalo y cuenta las filas.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Una sola base y tres multiplicadores generan tres productos.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
3
4
3
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese la tabla inicial: Ingrese la tabla final: Ingrese el multiplicador final (mayor que 0): 
TABLA DEL 3
3 x 1 = 3
3 x 2 = 6
3 x 3 = 9

TABLA DEL 4
4 x 1 = 4
4 x 2 = 8
4 x 3 = 12
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese la tabla inicial: Ingrese la tabla final: Ingrese el multiplicador final (mayor que 0): 
TABLA DEL 3
3 x 1 = 3
3 x 2 = 6
3 x 3 = 9

TABLA DEL 4
4 x 1 = 4
4 x 2 = 8
4 x 3 = 12
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Fábrica de tablas](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%202/Diagrama_TablaMultiplicarConfigurable.drawio%20%282%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . TablaMultiplicarConfigurable.java
java TablaMultiplicarConfigurable
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "TablaMultiplicarConfigurable.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Diagrama_TablaMultiplicarConfigurable.drawio (2).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%202/Diagrama_TablaMultiplicarConfigurable.drawio%20%282%29.png)
- [INFOGRAFIA_TABLA DE MULTIPLICAR CONFIGURABLE.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%202/INFOGRAFIA_TABLA%20DE%20MULTIPLICAR%20CONFIGURABLE.pdf)
- [TABLA DE MULTIPLICAR CONFIGURABLE (1).pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%202/TABLA%20DE%20MULTIPLICAR%20CONFIGURABLE%20%281%29.pdf)
- [TablaMultiplicarConfigurable.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%202/TablaMultiplicarConfigurable.cpp)
- [TablaMultiplicarConfigurable.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%202/TablaMultiplicarConfigurable.java)

---

[◀ Anterior](../Ejercicio%20-%201/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%203/README.md)
