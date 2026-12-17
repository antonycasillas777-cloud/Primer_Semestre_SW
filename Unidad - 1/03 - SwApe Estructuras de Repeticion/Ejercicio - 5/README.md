[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 5 · [Siguiente →](../Ejercicio%20-%206/README.md)

# Saldo y transacciones

> **¿Una operación rechazada debería contarse?**

## ⚙️ Cómo funciona

Tras validar el saldo inicial, el menú permite consultar, depositar, retirar y revisar el contador. Los importes deben ser positivos y el retiro debe estar cubierto. La opción 5 termina la sesión.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | Saldo 20, depósito 10, retiro 8 |
| Resultado esperado | El saldo pasa por 30 y termina en 22 tras dos movimientos. |

**Cambia una condición.** Pide retirar 23 y revisa el contador.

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
