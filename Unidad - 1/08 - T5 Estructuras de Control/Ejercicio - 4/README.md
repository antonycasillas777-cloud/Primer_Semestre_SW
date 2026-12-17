[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 4 · [Siguiente →](../Ejercicio%20-%205/README.md)

![Cajero con resumen de movimientos · Depósito=$100 + $25 → Retiro=$125 − $40 → Intento de $90=Saldo $85](./recorrido.svg)

# 🏧 Cajero con resumen de movimientos

> **¿Cómo reconstruir el saldo final?**

## Objetivo y reglas del ejercicio

La sesión comienza con $100. Cada depósito o retiro válido modifica el saldo, el contador y el importe acumulado de su categoría. Se rechazan montos no positivos y retiros sin fondos. La opción 5 cierra y muestra el resumen.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Depositar $25, retirar $40 e intentar retirar $90 |
| Resultado esperado | Un depósito y un retiro válidos. El saldo final es $85. |

## Comprobar un saldo mediante el resumen de movimientos

El saldo actual responde cuánto dinero queda disponible. Un resumen de movimientos responde cómo se llegó a esa cifra. El programa conserva por separado la cantidad de depósitos, la cantidad de retiros y los importes totales de cada grupo. Esta separación permite reconstruir el resultado aunque se hayan realizado varias operaciones consecutivas.

## Lectura del código Java

En [CajeroMovimientos.java, línea 30](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%204/CajeroMovimientos.java#L30) aparece este fragmento del programa.


```java
totalDepositado += monto;
```

Un depósito aceptado debe reflejarse en tres lugares. Aumenta el saldo, suma una operación al contador y agrega el importe al acumulador de depósitos. La rama de retiros realiza los cambios equivalentes, restando el importe del saldo. Una operación rechazada debe conservar todos estos valores.

La igualdad de control se obtiene sumando al saldo inicial el total depositado y restando el total retirado. Se puede calcular a mano cada vez que se consulta el resumen. Si el saldo es correcto y el número de movimientos resulta extraño, conviene revisar dónde se incrementan los contadores, especialmente alrededor de las validaciones.

## Segundo caso explicado

**Datos propuestos.** Depositar $10 dos veces y retirar $20 en una operación.

El saldo termina otra vez en $100. El resumen debe indicar dos depósitos, un retiro y $20 acumulados en cada categoría. Una consulta del saldo por sí sola sería insuficiente para comprobar esos tres movimientos.



### Para practicar

**Cambia una condición.** Comprueba la igualdad saldo inicial más depósitos menos retiros.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

100 + 25 − 40 = 85. El retiro rechazado queda fuera del resumen.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
2
25
3
40
3
90
5
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
===== CAJERO AUTOMÁTICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opción: Monto a depositar: $Depósito realizado correctamente.

===== CAJERO AUTOMÁTICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opción: Monto a retirar: $Retiro realizado correctamente.

===== CAJERO AUTOMÁTICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opción: Monto a retirar: $Error: fondos insuficientes.

===== CAJERO AUTOMÁTICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opción: Programa finalizado.

===== RESUMEN FINAL =====
Depósitos realizados: 1
Retiros realizados: 1
Total depositado: $25.00
Total retirado: $40.00
Saldo final: $85.00
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
===== CAJERO AUTOMATICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opcion: Monto a depositar: $Deposito realizado correctamente.

===== CAJERO AUTOMATICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opcion: Monto a retirar: $Retiro realizado correctamente.

===== CAJERO AUTOMATICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opcion: Monto a retirar: $Error: fondos insuficientes.

===== CAJERO AUTOMATICO =====
1. Consultar saldo
2. Depositar
3. Retirar
4. Mostrar movimientos
5. Salir
Seleccione una opcion: Programa finalizado.

===== RESUMEN FINAL =====
Depositos realizados: 1
Retiros realizados: 1
Total depositado: $25.00
Total retirado: $40.00
Saldo final: $85.00
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Cajero con resumen de movimientos](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%204/Diagrama_CajeroMovimientos.drawio%20%282%29.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . CajeroMovimientos.java
java CajeroMovimientos
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "CajeroMovimientos.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CAJERO AUTOMATICO BASICO CON MOVIMIENTOS.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%204/CAJERO%20AUTOMATICO%20BASICO%20CON%20MOVIMIENTOS.pdf)
- [CajeroMovimientos.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%204/CajeroMovimientos.cpp)
- [CajeroMovimientos.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%204/CajeroMovimientos.java)
- [Diagrama_CajeroMovimientos.drawio (2).png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%204/Diagrama_CajeroMovimientos.drawio%20%282%29.png)
- [INFOGRAFIA CAJERO AUTOMATICO BASICO CON MOVIMIENTOS.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%204/INFOGRAFIA%20CAJERO%20AUTOMATICO%20BASICO%20CON%20MOVIMIENTOS.pdf)

---

[◀ Anterior](../Ejercicio%20-%203/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%205/README.md)
