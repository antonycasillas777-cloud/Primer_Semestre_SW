[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 8 · [Siguiente →](../Ejercicio%20-%209/README.md)

![Depurar un ciclo · Primer ciclo=1 → 10 → Segundo ciclo=5 → 1 → Al salir=11 y 0](./recorrido.svg)

# 🐞 Depurar un ciclo

> **¿Qué hace que un while termine?**

## Objetivo y reglas del ejercicio

El primer contador arranca en 1 y aumenta después de imprimir mientras sea menor o igual a 10. El segundo empieza en 5 y disminuye mientras sea al menos 1. La versión incluida ya tiene ambas actualizaciones.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Ejecución sin teclado |
| Resultado esperado | Se imprimen diez valores ascendentes y cinco descendentes. Los contadores terminan en 11 y 0. |

## Encontrar la causa de un ciclo que no termina

El programa muestra dos recorridos ya corregidos. El primero avanza desde uno hasta diez y el segundo retrocede desde cinco hasta uno. Como no hay datos de entrada, todo el comportamiento depende del valor inicial, la condición y la actualización de cada contador.

## Lectura del código Java

En [DetectorErrores.java, línea 19](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/DetectorErrores.java#L19) aparece este fragmento del programa.


```java
contador--;
```

Una forma de depurar el segundo recorrido consiste en observar la última vuelta. El contador vale uno, la comparación todavía permite entrar y se imprime el uno. Luego el decremento deja el contador en cero. La comprobación siguiente falla y el cuerpo deja de ejecutarse.

El valor final de la variable puede ser distinto del último valor impreso. En el recorrido ascendente, once es el primer valor que queda fuera del intervalo. Si se actualizara el contador antes de imprimir, el primer número cambiaría y podría aparecer un valor fuera del límite previsto.

## Segundo caso explicado

**Datos propuestos.** Cambiar en papel la condición descendente de mayor o igual a uno por mayor que uno.

Se imprimirían 5, 4, 3 y 2. El contador alcanzaría uno y la condición impediría imprimirlo. El programa seguiría terminando, aunque tendría un error en el extremo del recorrido.



### Para practicar

**Cambia una condición.** Razona en papel qué pasaría si el segundo contador aumentara.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Al aumentar el segundo contador, la condición seguiría siendo verdadera y el ciclo perdería su salida prevista.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Este programa inicia los dos conteos automáticamente.


<details>
<summary>▶ Java · salida real</summary>


```text
Ejemplo 1: conteo ascendente
1
2
3
4
5
6
7
8
9
10
Ejemplo 2: cuenta regresiva
5
4
3
2
1
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ejemplo 1: conteo ascendente
1
2
3
4
5
6
7
8
9
10
Ejemplo 2: cuenta regresiva
5
4
3
2
1
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Depurar un ciclo](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/Diagrama_DetectorDepuradorErrores.drawio%20%281%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . DetectorErrores.java
java DetectorErrores
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "DetectorErrores.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [DETECTOR Y DEPURADOR DE ERRORES.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/DETECTOR%20Y%20DEPURADOR%20DE%20ERRORES.pdf)
- [DetectorErrores.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/DetectorErrores.cpp)
- [DetectorErrores.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/DetectorErrores.java)
- [Diagrama_DetectorDepuradorErrores.drawio (1).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/Diagrama_DetectorDepuradorErrores.drawio%20%281%29.png)
- [INFOGRAFIA_EJERCICIO8.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%208/INFOGRAFIA_EJERCICIO8.pdf)

---

[◀ Anterior](../Ejercicio%20-%207/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%209/README.md)
