[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 3 · [Siguiente →](../Ejercicio%20-%204/README.md)

![Calculadora con menú · Operación=12 ÷ 3 → Resultado=4 → Nuevo divisor=0 → aviso](./recorrido.svg)

# 🧮 Calculadora con menú

> **¿Cuándo debe saltarse una operación?**

## Objetivo y reglas del ejercicio

El menú se repite hasta elegir 5. Las primeras cuatro opciones leen dos operandos y seleccionan suma, resta, producto o división. La división comprueba el segundo operando antes del cálculo.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Dividir 12 entre 3 y después 12 entre 0 |
| Resultado esperado | La primera operación da 4. La segunda muestra un aviso. |

## Separar la selección de la operación y el cálculo

La misma pareja de números puede alimentar cuatro operaciones. El menú decide primero qué quiere hacer el usuario. Solo las opciones aritméticas requieren operandos. Esta decisión evita que la opción de salida solicite datos innecesarios y permite volver al menú después de cada resultado.

## Lectura del código Java

En [CalculadoraMenu.java, línea 41](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%203/CalculadoraMenu.java#L41) aparece este fragmento del programa.


```java
if (numero2 == 0) {
    System.out.println("No se puede dividir entre cero.");
}
```

En una división, el segundo valor cumple la función de divisor. Un cero en esa posición impide obtener un cociente definido en los números reales. Un cero en la primera posición es perfectamente válido cuando el segundo valor es distinto de cero. La ubicación de la comprobación dentro de la división permite conservar esta diferencia.

Un ciclo do-while garantiza que la primera presentación del menú suceda antes de comprobar la salida. La selección interna decide qué cálculo ejecutar en esa vuelta. Así, terminar una operación y terminar la calculadora son acciones distintas.

## Segundo caso explicado

**Datos propuestos.** Elegir división con 0 y 8, después multiplicación con 8 y 0.

Las dos operaciones producen cero. Si una condición general rechazara cualquier cero, ambas se perderían aunque sean matemáticamente correctas.



### Para practicar

**Cambia una condición.** Invierte el orden de los operandos en una resta.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

En una resta, intercambiar los operandos cambia el signo del resultado. Por ejemplo, 12 − 3 da 9 y 3 − 12 da −9.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
4
12
3
4
12
0
5
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
MENU DE OPERACIONES
1) Sumar
2) Restar
3) Multiplicar
4) Dividir
5) Salir
Seleccione una opcion: Primer numero: Segundo numero: Resultado: 4.0

MENU DE OPERACIONES
1) Sumar
2) Restar
3) Multiplicar
4) Dividir
5) Salir
Seleccione una opcion: Primer numero: Segundo numero: No se puede dividir entre cero.

MENU DE OPERACIONES
1) Sumar
2) Restar
3) Multiplicar
4) Dividir
5) Salir
Seleccione una opcion: Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
MENU DE OPERACIONES
1) Sumar
2) Restar
3) Multiplicar
4) Dividir
5) Salir
Seleccione una opcion: Primer numero: Segundo numero: Resultado: 4

MENU DE OPERACIONES
1) Sumar
2) Restar
3) Multiplicar
4) Dividir
5) Salir
Seleccione una opcion: Primer numero: Segundo numero: No se puede dividir entre cero.

MENU DE OPERACIONES
1) Sumar
2) Restar
3) Multiplicar
4) Dividir
5) Salir
Seleccione una opcion: Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Calculadora con menú](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%203/CalculadoraMenu.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . CalculadoraMenu.java
java CalculadoraMenu
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "CalculadoraMenu.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CalculadoraMenu.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%203/CalculadoraMenu.cpp)
- [CalculadoraMenu.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%203/CalculadoraMenu.drawio.png)
- [CalculadoraMenu.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%203/CalculadoraMenu.java)
- [Infografía 3 del menú de operaciones aritméticas.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%203/Infograf%C3%ADa%203%20del%20men%C3%BA%20de%20operaciones%20aritm%C3%A9ticas.png)
- [Menu_de_operaciones_aritmeticas.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%203/Menu_de_operaciones_aritmeticas.docx)

---

[◀ Anterior](../Ejercicio%20-%202/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%204/README.md)
