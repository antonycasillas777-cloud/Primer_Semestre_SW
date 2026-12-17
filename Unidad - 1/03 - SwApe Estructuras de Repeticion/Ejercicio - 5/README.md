[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 5 · [Siguiente →](../Ejercicio%20-%206/README.md)

![Saldo y transacciones · Saldo inicial=$20 → Depósito=$20 + $10 → Retiro=$30 − $8](./recorrido.svg)

# 💳 Saldo y transacciones

> **¿Una operación rechazada debería contarse?**

## Objetivo y reglas del ejercicio

Tras validar el saldo inicial, el menú permite consultar, depositar, retirar y revisar el contador. Los importes deben ser positivos y el retiro debe estar cubierto. La opción 5 termina la sesión.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Saldo 20, depósito 10, retiro 8 |
| Resultado esperado | El saldo pasa por 30 y termina en 22 tras dos movimientos. |

## Decidir qué acciones modifican el saldo

La sesión empieza con un saldo no negativo y un contador de operaciones en cero. El saldo representa cuánto queda disponible. El contador indica cuántas veces una operación aceptada cambió esa cantidad. Consultar cualquiera de ellos permite observar el estado sin modificarlo.

## Lectura del código Java

En [SistemaSaldo.java, línea 44](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%205/SistemaSaldo.java#L44) aparece este fragmento del programa.


```java
else if (monto > saldo) {
    System.out.println("Saldo insuficiente.");
}
```

Para retirar se comprueban dos límites. El importe debe ser positivo y puede llegar hasta el saldo completo. Usar una comparación estricta para detectar el exceso permite retirar la última unidad disponible. A partir de ese momento cualquier retiro positivo requiere un depósito previo.

El momento en que se incrementa el contador es decisivo. Hacerlo al abrir una opción contaría también montos inválidos. Dentro de la rama aceptada, el incremento acompaña al cambio de saldo. Así se pueden contrastar las consultas del menú con un registro manual de operaciones realizadas.

## Segundo caso explicado

**Datos propuestos.** Saldo inicial cero, depósito de $12 y retiro de $12.

El saldo vuelve al valor inicial, pero se han registrado dos movimientos. Observar solo el saldo final ocultaría toda la actividad de la sesión.



### Para practicar

**Cambia una condición.** Pide retirar 23 y revisa el contador.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El saldo de $22 es insuficiente. El contador sigue en dos.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
20
2
10
3
8
4
1
5
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese el saldo inicial (0 o mayor):
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Ingrese el monto a depositar:
Deposito realizado. Saldo: 30.0
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Ingrese el monto a retirar:
Retiro realizado. Saldo: 22.0
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Transacciones: 2
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Saldo: 22.0
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese el saldo inicial (0 o mayor):
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Ingrese el monto a depositar:
Deposito realizado. Saldo: 30
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Ingrese el monto a retirar:
Retiro realizado. Saldo: 22
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Transacciones: 2
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Saldo: 22
1. Consultar saldo
2. Depositar
3. Retirar
4. Ver numero de transacciones
5. Salir
Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Saldo y transacciones](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%205/SistemaSaldo.drawio%2Cpng.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . SistemaSaldo.java
java SistemaSaldo
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "SistemaSaldo.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Infografía 5del sistema de control de saldo.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%205/Infograf%C3%ADa%205del%20sistema%20de%20control%20de%20saldo.png)
- [SistemaSaldo.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%205/SistemaSaldo.cpp)
- [SistemaSaldo.drawio,png.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%205/SistemaSaldo.drawio%2Cpng.png)
- [SistemaSaldo.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%205/SistemaSaldo.java)
- [Sistema_de_control_de_saldo.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%205/Sistema_de_control_de_saldo.docx)

---

[◀ Anterior](../Ejercicio%20-%204/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%206/README.md)
