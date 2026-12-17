[Unidad 1](../../README.md) › [APE 2](../README.md) › Ejercicio 2 · [Siguiente →](../Ejercicio%20-%203/README.md)

# Tres cuentas y un solo titular

> **¿Cómo se mueve dinero sin alterar el total?**

## ⚙️ Cómo funciona

El programa pide DNI y registra de una a tres cuentas con número, tipo y saldo inicial no negativo. El menú permite consultar, retirar, depositar, transferir o cambiar de cuenta. En una transferencia valida el destino y el saldo antes de actualizar ambos importes.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | Saldos 80 y 20, transferencia de 30 de la primera a la segunda |
| Resultado esperado | Quedan 50 y 50. La suma sigue siendo 100. |

**Cambia una condición.** Intenta elegir la cuenta de origen como destino.

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . SistemaCuentasBancarias.java
java ApeEjercicio2.SistemaCuentasBancarias
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "SistemaCuentasBancarias.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [INFOGRAFIA-SISTEMA DE CUENTAS BANCARIAS.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/INFOGRAFIA-SISTEMA%20DE%20CUENTAS%20BANCARIAS.pdf)
- [SISTEMA DE CUENTAS BANCARIAS - Ejercicio 2.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/SISTEMA%20DE%20CUENTAS%20BANCARIAS%20-%20Ejercicio%202.pdf)
- [SistemaCuentasBancarias.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/SistemaCuentasBancarias.cpp)
- [SistemaCuentasBancarias.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/SistemaCuentasBancarias.java)
- [flujograma_SistemaCuentasBancarias_ejercicio2.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/flujograma_SistemaCuentasBancarias_ejercicio2.drawio.png)
