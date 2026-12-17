[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 3 · [Siguiente →](../Ejercicio%20-%204/README.md)

![Cajero con límite por retiro · Inicio=$500 → Depósito=+$100 → Retiro de $550=Rechazado](./recorrido.svg)

# 🏧 Cajero con límite por retiro

> **¿Basta con tener saldo suficiente?**

## Objetivo y reglas del ejercicio

Se comienza con $500. El depósito exige un monto positivo. Para retirar se comprueban el signo, el tope de $500 por operación y los fondos disponibles. La opción 4 termina.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Depositar $100 e intentar retirar $550 |
| Resultado esperado | Hay $600 disponibles, pero el retiro supera el límite y el saldo se conserva. |

## Evaluar por separado el límite de retiro y los fondos

El cajero tiene dos restricciones independientes. Una se refiere al importe que puede solicitarse en una operación. La otra depende del dinero que queda en la cuenta. Al comenzar, ambas cifras coinciden en $500. Esa coincidencia puede ocultar un error si solo se prueba el saldo inicial.

## Lectura del código Java

En [cajeroAutomatico.java, línea 40](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/cajeroAutomatico.java#L40) aparece este fragmento del programa.


```java
else if (monto > 500) {
    System.out.println("El retiro no puede superar $500.");
}
```

La condición comprueba el tope después de descartar montos no positivos. Un depósito aumenta el dinero disponible, pero conserva el máximo por retiro. El orden de las comprobaciones determina también qué explicación aparece cuando una solicitud supera tanto el límite como el saldo.

Una prueba completa necesita separar las causas de rechazo. Primero se puede depositar dinero para tener más de $500 y solicitar una cantidad superior al límite. Después se reduce el saldo y se pide un retiro permitido por el tope que supere los fondos. En ambos intentos debe poder consultarse el mismo saldo que existía antes de la solicitud.

## Segundo caso explicado

**Datos propuestos.** Retirar $450 del saldo inicial y después pedir $60.

La primera operación deja $50. El segundo monto está dentro del tope por operación, pero supera el saldo en $10. El cajero debe conservar los $50 para la siguiente consulta.



### Para practicar

**Cambia una condición.** Retira exactamente $500 y consulta el saldo.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El límite acepta $500 exactos. Quedan $100.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
2
100
3
550
1
4
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Monto a depositar: $Deposito realizado correctamente.
Saldo actual: $600.00

--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Monto a retirar: $El retiro no puede superar $500.
Saldo actual: $600.00

--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Saldo actual: $600.00

--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Saldo final: $600.00
Gracias por usar el cajero.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Monto a depositar: $Deposito realizado correctamente.
Saldo actual: $600.00

--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Monto a retirar: $El retiro no puede superar $500.
Saldo actual: $600.00

--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Saldo actual: $600.00

--- CAJERO AUTOMATICO ---
1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Seleccione una opcion: Saldo final: $600.00
Gracias por usar el cajero.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Cajero con límite por retiro](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/flujograma_cajeroAutomatico_ejercicio3.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . cajeroAutomatico.java
java ejercicio3.cajeroAutomatico
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "cajeroAutomatico.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CAJERO_AUTOMATICO_BASICO.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/CAJERO_AUTOMATICO_BASICO.docx)
- [cajeroAutomatico.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/cajeroAutomatico.cpp)
- [cajeroAutomatico.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/cajeroAutomatico.java)
- [flujograma_cajeroAutomatico_ejercicio3.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%203/flujograma_cajeroAutomatico_ejercicio3.png)

---

[◀ Anterior](../Ejercicio%20-%202/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%204/README.md)
