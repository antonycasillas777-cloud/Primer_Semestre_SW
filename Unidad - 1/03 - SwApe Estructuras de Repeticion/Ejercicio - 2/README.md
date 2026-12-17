[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 2 · [Siguiente →](../Ejercicio%20-%203/README.md)

![Edades hasta la señal de cierre · Cuatro edades=17 a 66 → Suma=166 → Media=41,5](./recorrido.svg)

# 🎂 Edades hasta la señal de cierre

> **¿Cómo terminar una lista de tamaño desconocido?**

## Objetivo y reglas del ejercicio

El while termina con −1. Descarta otras edades negativas y separa menores de 18, personas de 18 a 65 y mayores de 65. Solo calcula la media si registró personas.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 17, 18, 65, 66, −1 |
| Resultado esperado | Los grupos contienen 1, 2 y 1 personas. El promedio es 41,5. |

## Distinguir una edad, un error y una orden de cierre

En esta práctica se desconoce cuántas personas se registrarán. Reservar el valor −1 para cerrar permite procesar una lista de cualquier longitud sin pedir su tamaño al comienzo. Este valor especial se conoce como centinela. La edad cero se conserva porque puede representar a una persona menor de un año.

## Lectura del código Java

En [EdadesPersonas.java, línea 14](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%202/EdadesPersonas.java#L14) aparece este fragmento del programa.


```java
while (edad != -1) {
    if (edad < 0) {
        System.out.println("La edad no puede ser negativa.");
    } else {
        sumaEdades = sumaEdades + edad;
        cantidadPersonas++;

        if (edad < 18) {
            menores++;
        } else if (edad <= 65) {
            adultos++;
        } else {
            mayores65++;
        }
    }
    System.out.print("Ingrese una edad (-1 para terminar): ");
    edad = scanner.nextInt();
}
```

La comparación del while decide si hay otra edad que procesar. Una vez dentro se descartan otros negativos. Este orden importa porque −1 también es negativo. Si se tratara como un error ordinario antes de comprobar el cierre, el usuario tendría que volver a escribir una edad cuando quería terminar.

Los grupos se evalúan en orden. Cuando la ejecución alcanza el límite de 65 ya se descartaron los menores de 18. Por eso basta comprobar el extremo superior. Cada persona válida aumenta un solo contador y aporta su edad una sola vez a la suma.

## Segundo caso explicado

**Datos propuestos.** 0, −4, 65, 66 y −1

Se consideran tres personas y la suma llega a 131. La media es 43,67 aproximadamente. El primer cero cuenta en el denominador, hecho que se pierde si se validan solo edades positivas.



### Para practicar

**Cambia una condición.** Empieza por −1 y explica por qué se evita dividir.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Con cero personas la media queda indefinida. La condición protege la división.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
17
18
65
66
-1
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Menores de edad: 1
Adultos de 18 a 65: 2
Mayores de 65: 1
Promedio de edades: 41.5
Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Ingrese una edad (-1 para terminar): Menores de edad: 1
Adultos de 18 a 65: 2
Mayores de 65: 1
Promedio de edades: 41.5
Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Edades hasta la señal de cierre](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%202/EdadesPersonas.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . EdadesPersonas.java
java EdadesPersonas
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "EdadesPersonas.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Clasificacion_y_promedio_de_edades.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%202/Clasificacion_y_promedio_de_edades.docx)
- [EdadesPersonas.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%202/EdadesPersonas.cpp)
- [EdadesPersonas.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%202/EdadesPersonas.drawio.png)
- [EdadesPersonas.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%202/EdadesPersonas.java)
- [Infografía 2 clasificación y promedio de edades.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%202/Infograf%C3%ADa%202%20clasificaci%C3%B3n%20y%20promedio%20de%20edades.png)

---

[◀ Anterior](../Ejercicio%20-%201/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%203/README.md)
