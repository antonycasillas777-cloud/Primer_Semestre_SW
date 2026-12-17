[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 3 · [Siguiente →](../Ejercicio%20-%204/README.md)

# Calculadora con menú

> **¿Cuándo debe saltarse una operación?**

## ⚙️ Cómo funciona

El menú se repite hasta elegir 5. Las primeras cuatro opciones leen dos operandos y seleccionan suma, resta, producto o división. La división comprueba el segundo operando antes del cálculo.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | Dividir 12 entre 3 y después 12 entre 0 |
| Resultado esperado | La primera operación da 4. La segunda muestra un aviso. |

**Cambia una condición.** Invierte el orden de los operandos en una resta.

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
