[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 3 · [Siguiente →](../Ejercicio%20-%204/README.md)

![Pares de dos en dos · Serie=2, 4, 6, 8 → Acumulador=20 → Media=20 ÷ 4](./recorrido.svg)

# 🧮 Pares de dos en dos

> **¿Hace falta comprobar cada entero?**

## Objetivo y reglas del ejercicio

Con un límite positivo, el ciclo comienza en 2 y avanza dos unidades hasta alcanzar o pasar el límite. Se suman los pares incluidos y se divide por su cantidad solo si existe alguno.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Límite 9 |
| Resultado esperado | Serie 2, 4, 6, 8. Suma 20 y media 5. |

## Generar la secuencia directamente desde el primer par

La serie empieza en dos porque el ejercicio considera los enteros pares positivos. Sumar dos en cada vuelta conserva la paridad. De esta manera se visitan exactamente los valores que interesan y se evita comprobar el resto de cada entero intermedio.

## Lectura del código Java

En [SerieSumaPares.java, línea 21](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%203/SerieSumaPares.java#L21) aparece este fragmento del programa.


```java
for (numero = 2; numero <= n; numero += 2) {
    System.out.print(numero + " ");
    contador++;
    suma += numero;
}
```

El límite superior puede ser par o impar. Si es par, la comparación inclusiva permite procesarlo. Si es impar, el último valor generado es el par inmediatamente anterior. Por eso los límites ocho y nueve producen exactamente la misma serie.

El acumulador representa la suma y el contador indica cuántos términos participaron. El promedio utiliza el contador como denominador porque el límite solicitado también incluye números impares. Cuando el límite es uno, el cuerpo del ciclo se ejecuta cero veces y se necesita comprobar el contador antes de dividir.

## Segundo caso explicado

**Datos propuestos.** Límite 10.

Los cinco términos suman 30 y su media es 6. Se puede revisar emparejando 2 con 10 y 4 con 8. Cada pareja suma 12 y el término central es 6.



### Para practicar

**Cambia una condición.** Prueba el límite 1 y revisa la protección del promedio.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El ciclo empieza en 2 y nunca entra. El contador permanece en cero.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
9
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese un número entero positivo N: Serie de números pares:
2 4 6 8 
Cantidad de pares: 4
Suma: 20
Promedio: 5.00
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese un número entero positivo N: Serie de números pares:
2 4 6 8 
Cantidad de pares: 4
Suma: 20
Promedio: 5.00
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Pares de dos en dos](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%203/Diagrama_SerieSumaPares.drawio%20%282%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . SerieSumaPares.java
java SerieSumaPares
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "SerieNumerosPares.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Diagrama_SerieSumaPares.drawio (2).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%203/Diagrama_SerieSumaPares.drawio%20%282%29.png)
- [INFOGRAFIA SERIE Y SUMA DE NUMEROS PARES.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%203/INFOGRAFIA%20SERIE%20Y%20SUMA%20DE%20NUMEROS%20PARES.pdf)
- [SERIE Y SUMA DE NUMEROS PARES.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%203/SERIE%20Y%20SUMA%20DE%20NUMEROS%20PARES.pdf)
- [SerieNumerosPares.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%203/SerieNumerosPares.cpp)
- [SerieSumaPares.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%203/SerieSumaPares.java)

---

[◀ Anterior](../Ejercicio%20-%202/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%204/README.md)
