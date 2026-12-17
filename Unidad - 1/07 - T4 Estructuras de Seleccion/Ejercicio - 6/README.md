[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 6 · [Siguiente →](../Ejercicio%20-%207/README.md)

![Termómetro con centinela · Lecturas=9 + 24 + 35 → Cierre=999 → Media=68 ÷ 3](./recorrido.svg)

# 🌡️ Termómetro con centinela

> **¿Cómo distinguir una temperatura de una orden de salida?**

## Objetivo y reglas del ejercicio

999 termina la lectura. Solo se aceptan mediciones de −50 a 60. La primera válida inicializa los extremos. Los cortes de clasificación son menos de 10, hasta 24, hasta 34 y más de 34. Al final se calcula la media si existen datos.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 9, 24, 35, 999 |
| Resultado esperado | Mínimo 9, máximo 35 y promedio aproximado 22,67. |

## Calcular extremos cuando puede haber temperaturas negativas

Un registro térmico puede contener solo temperaturas negativas. Inicializar el máximo en cero y conservarlo durante todo el recorrido produciría un dato que jamás fue medido. La estrategia de esta práctica utiliza la primera lectura aceptada como referencia inicial para ambos extremos.

## Lectura del código Java

En [registroTemperatura.java, línea 17](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%206/registroTemperatura.java#L17) aparece este fragmento del programa.


```java
if (cantidad == 0) {
    mayor = temperatura;
    menor = temperatura;
}
```

El contador distingue entre la primera observación y las posteriores. Una medición fuera del intervalo permitido debe descartarse antes de esta comprobación. De lo contrario, el primer error podría permanecer como máximo o mínimo aunque se excluyera de la suma y del promedio.

Los contadores de clima clasifican según límites consecutivos. Como el programa permite decimales, 24,1 ya pertenece al intervalo siguiente a 24. Una prueba centrada solo en números enteros no detectaría si el límite se implementó como menor que 25 en lugar de menor o igual a 24. El centinela 999 se examina por separado.

## Segundo caso explicado

**Datos propuestos.** −8, −3, −12 y 999.

El máximo es −3 y el mínimo −12. La suma es −23 y la media aproximada es −7,67. Las tres lecturas pertenecen a la categoría fría. Un máximo de cero señalaría un error de inicialización.



### Para practicar

**Cambia una condición.** Agrega 61 y comprueba si afecta a la media.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

61 queda fuera del intervalo. Se conservan la suma 68 y el conteo de tres mediciones.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
9
24
35
999
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese una temperatura (-50 a 60) o 999 para finalizar: Clasificación: Frío
Ingrese otra temperatura o 999 para finalizar: Clasificación: Templado
Ingrese otra temperatura o 999 para finalizar: Clasificación: Muy cálido
Ingrese otra temperatura o 999 para finalizar: Cantidad de datos válidos: 3
Temperatura mayor: 35.0
Temperatura menor: 9.0
Promedio: 22.67
Frío: 1
Templado: 1
Cálido: 0
Muy cálido: 1
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese una temperatura (-50 a 60) o 999 para finalizar: Clasificacion: Frio
Ingrese otra temperatura o 999 para finalizar: Clasificacion: Templado
Ingrese otra temperatura o 999 para finalizar: Clasificacion: Muy calido
Ingrese otra temperatura o 999 para finalizar: Cantidad de datos validos: 3
Temperatura mayor: 35
Temperatura menor: 9
Promedio: 22.67
Frio: 1
Templado: 1
Calido: 0
Muy calido: 1
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Termómetro con centinela](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%206/flujograma_registroTemperatura.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . registroTemperatura.java
java ejercicio6.registroTemperatura
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "registroTemperatura.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [REGISTRO_Y_ANALISIS_DE_TEMPERATURAS.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%206/REGISTRO_Y_ANALISIS_DE_TEMPERATURAS.docx)
- [flujograma_registroTemperatura.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%206/flujograma_registroTemperatura.png)
- [registroTemperatura.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%206/registroTemperatura.cpp)
- [registroTemperatura.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%206/registroTemperatura.java)

---

[◀ Anterior](../Ejercicio%20-%205/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%207/README.md)
