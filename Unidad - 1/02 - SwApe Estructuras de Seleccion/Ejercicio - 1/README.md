[Unidad 1](../../README.md) › [APE 2](../README.md) › Ejercicio 1 · [Siguiente →](../Ejercicio%20-%202/README.md)

![Un reloj de 24 horas · Hora válida=23 → Minuto rechazado=60 → 59 → Reloj=23:59:05](./recorrido.svg)

# ⏰ Un reloj de 24 horas

> **¿Qué ocurre si escribes 23:60:05?**

## Objetivo y reglas del ejercicio

Cada campo tiene su propio do-while. La hora admite 0–23 y tanto minutos como segundos admiten 0–59. El menú permite cambiar la hora con 1 o terminar con 0.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | 23, 60, 59, 5 |
| Resultado esperado | Se vuelve a pedir el minuto y queda la hora 23:59:05. |

## Validar cada parte del reloj por separado

El programa representa la hora mediante tres enteros independientes. Esto permite corregir un minuto imposible sin obligar a escribir de nuevo la hora que ya se aceptó. También permite distinguir un problema de formato de uno de rango. El número 5 es un segundo válido aunque en la pantalla aparezca como 05.

## Lectura del código Java

En [ControlHora.java, línea 17](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/ControlHora.java#L17) aparece este fragmento del programa.


```java
if (minutos < 0 || minutos > 59)
```

El operador OR lógico une dos motivos para repetir la lectura. Un minuto falla si está por debajo de cero o por encima de 59. Usar && exigiría que el mismo valor fuera menor que cero y mayor que 59 al mismo tiempo. Esa condición nunca podría cumplirse y el reloj aceptaría minutos imposibles.

Hay dos niveles de repetición. Los ciclos interiores corrigen campos individuales. El exterior permite empezar una captura completa después de mostrar el resultado. Al escribir 1 en la última pregunta se regresa a las horas, incluso si la hora anterior era válida.

## Segundo caso explicado

**Datos propuestos.** 00:00:00 y 23:59:59

Ambas horas son válidas. En cambio, 24:00:00 exige corregir la primera parte. El programa valida una hora ingresada y carece de un mecanismo para avanzar automáticamente al día siguiente.



### Para practicar

**Cambia una condición.** Introduce 24 como hora. ¿Qué dato se vuelve a pedir?


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

La hora vuelve a pedirse antes de leer los minutos. El límite superior es 23.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
23
60
59
5
0
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese las horas (0 a 23): Ingrese los minutos (0 a 59): Minutos inválidos.
Ingrese los minutos (0 a 59): Ingrese los segundos (0 a 59): Hora registrada: 23:59:05
¿Desea cambiar la hora? (1 Sí, 0 No): Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese las horas (0 a 23): Ingrese los minutos (0 a 59): Minutos invalidos.
Ingrese los minutos (0 a 59): Ingrese los segundos (0 a 59): Hora registrada: 23:59:05
¿Desea cambiar la hora? (1 Si, 0 No): Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Un reloj de 24 horas](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/flujograma_ControlHora.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . ControlHora.java
java ApeEjercicio1.ControlHora
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "ControlHora.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CONTROL DE HORA - Ejercicio 1.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/CONTROL%20DE%20HORA%20-%20Ejercicio%201.pdf)
- [ControlHora.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/ControlHora.cpp)
- [ControlHora.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/ControlHora.java)
- [INFOGRAFIA- CONTROL DE LA HORA.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/INFOGRAFIA-%20CONTROL%20DE%20LA%20HORA.pdf)
- [flujograma_ControlHora.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/flujograma_ControlHora.drawio.png)

---

[◀ Anterior](../README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%202/README.md)
