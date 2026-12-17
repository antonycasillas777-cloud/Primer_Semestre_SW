[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 2 · [Siguiente →](../Ejercicio%20-%203/README.md)

![Una tabla en dos sentidos · Fila 1=4 × 12 → Fila 6=4 × 7 → Fila 12=4 × 1](./recorrido.svg)

# 🔄 Una tabla en dos sentidos

> **¿Cómo invertir el orden sin cambiar los productos?**

## Objetivo y reglas del ejercicio

Se comprueba que la base sea un entero de 1 a 12. El menú selecciona un for ascendente de 1 a 12 o descendente de 12 a 1. La opción 3 cierra el menú.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Tabla del 4 descendente |
| Resultado esperado | Comienza en 48 y acaba en 4. |

## Recorrer la misma colección en orden inverso

La tabla elegida se valida antes de presentar los recorridos. Después se puede consultar en orden ascendente o descendente sin volver a introducir la base. Los dos recorridos contienen los mismos doce productos y difieren en la posición en que aparece cada uno.

## Lectura del código Java

En [tablaMultiplicar.java, línea 61](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/tablaMultiplicar.java#L61) aparece este fragmento del programa.


```java
for (i = 12; i >= 1; i--) {
    System.out.println(numero + " x " + i + " = " + (numero * i));
}
```

Un recorrido inverso exige cambiar conjuntamente el valor inicial, la condición de permanencia y la actualización. En este caso se empieza en doce, se continúa mientras el índice alcance al menos uno y se resta una unidad al cerrar cada vuelta. Conservar el incremento del recorrido ascendente alejaría al índice del límite.

Para revisar los resultados se puede emparejar la fila i de la tabla ascendente con la fila 13 menos i de la descendente. Ambas emplean el mismo multiplicador. La primera y la última fila ofrecen una comprobación rápida de los dos extremos.

## Segundo caso explicado

**Datos propuestos.** Base 9, comparar la tercera fila ascendente y la décima descendente.

Las dos deben mostrar 9 por 3, cuyo resultado es 27. Si la descendente empezara en 11, este emparejamiento dejaría de funcionar desde la primera fila.



### Para practicar

**Cambia una condición.** Compara el sexto producto en ambos sentidos.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

En orden ascendente la sexta fila da 24. En orden descendente da 28.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
4
2
3
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
TABLA DE MULTIPLICAR SELECCIONADA
Ingrese un numero entre 1 y 12: Numero valido.

========== MENU ==========
1. Tabla ascendente
2. Tabla descendente
3. Salir
Elija una opcion: 
TABLA DESCENDENTE DEL 4
4 x 12 = 48
4 x 11 = 44
4 x 10 = 40
4 x 9 = 36
4 x 8 = 32
4 x 7 = 28
4 x 6 = 24
4 x 5 = 20
4 x 4 = 16
4 x 3 = 12
4 x 2 = 8
4 x 1 = 4

========== MENU ==========
1. Tabla ascendente
2. Tabla descendente
3. Salir
Elija una opcion: Gracias por usar el programa. Hasta pronto.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
TABLA DE MULTIPLICAR SELECCIONADA
Ingrese un numero entre 1 y 12: Numero valido.

========== MENU ==========
1. Tabla ascendente
2. Tabla descendente
3. Salir
Elija una opcion: 
TABLA DESCENDENTE DEL 4
4 x 12 = 48
4 x 11 = 44
4 x 10 = 40
4 x 9 = 36
4 x 8 = 32
4 x 7 = 28
4 x 6 = 24
4 x 5 = 20
4 x 4 = 16
4 x 3 = 12
4 x 2 = 8
4 x 1 = 4

========== MENU ==========
1. Tabla ascendente
2. Tabla descendente
3. Salir
Elija una opcion: Gracias por usar el programa. Hasta pronto.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Una tabla en dos sentidos](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/flujograma_tablaMultiplicar_validada.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . tablaMultiplicar.java
java ejercicio2.tablaMultiplicar
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "tablaMultiplicar.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [TABLA_DE_MULTIPLICAR_SELECCIONADA.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/TABLA_DE_MULTIPLICAR_SELECCIONADA.docx)
- [flujograma_tablaMultiplicar_validada.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/flujograma_tablaMultiplicar_validada.png)
- [tablaMultiplicar.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/tablaMultiplicar.cpp)
- [tablaMultiplicar.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/tablaMultiplicar.java)

---

[◀ Anterior](../Ejercicio%20-%201/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%203/README.md)
