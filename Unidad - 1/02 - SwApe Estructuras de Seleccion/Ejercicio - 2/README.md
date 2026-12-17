[Unidad 1](../../README.md) › [APE 2](../README.md) › Ejercicio 2 · [Siguiente →](../Ejercicio%20-%203/README.md)

![Tres cuentas y un solo titular · Origen y destino=80 + 20 → Transferencia=−30 / +30 → Saldos=50 + 50](./recorrido.svg)

# 🏦 Tres cuentas y un solo titular

> **¿Cómo se mueve dinero sin alterar el total?**

## Objetivo y reglas del ejercicio

El programa pide DNI y registra de una a tres cuentas con número, tipo y saldo inicial no negativo. El menú permite consultar, retirar, depositar, transferir o cambiar de cuenta. En una transferencia valida el destino y el saldo antes de actualizar ambos importes.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Saldos 80 y 20, transferencia de 30 de la primera a la segunda |
| Resultado esperado | Quedan 50 y 50. La suma sigue siendo 100. |

## Conservar los saldos al cambiar de cuenta

Una persona puede tener varias cuentas. El DNI identifica al titular, el número identifica la cuenta y la posición elegida indica cuál se utilizará durante la operación. El programa separa estos tres datos para que el usuario pueda consultar o modificar distintos saldos sin registrar otra vez al cliente.

## Lectura del código Java

En [SistemaCuentasBancarias.java, línea 114](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/SistemaCuentasBancarias.java#L114) aparece este fragmento del programa.


```java
if (destino < 1 || destino > cantidadCuentas || destino == cuentaSeleccionada)
```

El destino debe existir y ser distinto del origen. Si hay una sola cuenta, pedir un destino diferente dejaría al usuario atrapado en una pregunta imposible de responder. Por eso se comprueba primero cuántas cuentas existen. Solo después tiene sentido validar el número y el importe.

La cuenta seleccionada aporta su saldo a saldoActual. Al transferir se obtiene también saldoDestino. Restar de una variable temporal resulta insuficiente si después se cambia de cuenta y el programa recupera el importe antiguo. Por eso la implementación vuelve a escribir ambos valores en los saldos numerados. Una consulta posterior permite comprobar que se guardó el cambio.

## Segundo caso explicado

**Datos propuestos.** Origen con $40 y destino con $15. Primero se solicitan $45 y después $40.

El primer importe supera los fondos. Al corregirlo se permite transferir todo el saldo. El origen queda en cero y el destino en $55. Consultar ambas cuentas comprueba más que mirar únicamente el mensaje de éxito.

## Seguimiento de una transferencia

| Momento | Cuenta A | Cuenta B | Suma |
|---|---:|---:|---:|
| Antes de operar | $80 | $20 | $100 |
| Tras recibir una solicitud de $30 | $80 | $20 | $100 |
| Después de confirmar la transferencia | $50 | $50 | $100 |

La suma constante sirve para verificar transferencias entre las cuentas registradas. Para las opciones de enviar y recibir dinero se debe aplicar otra comprobación, ya que en esas operaciones sale o entra dinero del conjunto observado. El programa representa estas acciones en memoria como parte de un ejercicio de consola.

La selección de otra cuenta también es una operación útil para probar el estado. Después de cambiar a B, una consulta debe mostrar sus propios atributos y los $50 actualizados. Al volver a A deben seguir visibles sus datos originales con el saldo ya reducido.

### Para practicar

**Cambia una condición.** Intenta elegir la cuenta de origen como destino.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El destino se vuelve a pedir. Ambas cuentas mantienen sus saldos hasta aceptar un destino distinto.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
demo
2
A
1
80
B
2
20
1
4
2
30
1
5
2
1
6
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Ingrese el DNI del cliente: ¿Cuántas cuentas desea crear? (1 a 3): Número de la cuenta 1: Tipo (1 Ahorros, 2 Corriente): Saldo inicial: $ Número de la cuenta 2: Tipo (1 Ahorros, 2 Corriente): Saldo inicial: $ Seleccione una cuenta (1 a 2): 
--- MENÚ BANCARIO ---
Cuenta seleccionada: A
1. Ver atributos de la cuenta
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Seleccione una opción: Cuenta destino (1 a 2): Monto a transferir: $ Transferencia realizada. Saldo origen: $50.00

--- MENÚ BANCARIO ---
Cuenta seleccionada: A
1. Ver atributos de la cuenta
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Seleccione una opción: DNI: demo
Número: A
Tipo: Ahorros
Saldo: $50.00

--- MENÚ BANCARIO ---
Cuenta seleccionada: A
1. Ver atributos de la cuenta
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Seleccione una opción: Seleccione una cuenta (1 a 2): 
--- MENÚ BANCARIO ---
Cuenta seleccionada: B
1. Ver atributos de la cuenta
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Seleccione una opción: DNI: demo
Número: B
Tipo: Corriente
Saldo: $50.00

--- MENÚ BANCARIO ---
Cuenta seleccionada: B
1. Ver atributos de la cuenta
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Seleccione una opción: Sistema finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Ingrese el DNI del cliente: ¿Cuantas cuentas desea crear? (1 a 3): Numero de la cuenta 1: Tipo (1 Ahorros, 2 Corriente): Saldo inicial: $ Numero de la cuenta 2: Tipo (1 Ahorros, 2 Corriente): Saldo inicial: $ Seleccione una cuenta (1 a 2): 
--- MENU BANCARIO ---
Cuenta seleccionada: A
1. Ver atributos
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Opcion: Cuenta destino: Monto a transferir: $ Transferencia realizada. Saldo origen: $50

--- MENU BANCARIO ---
Cuenta seleccionada: A
1. Ver atributos
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Opcion: DNI: demo
Numero: A
Tipo: Ahorros
Saldo: $50.00

--- MENU BANCARIO ---
Cuenta seleccionada: A
1. Ver atributos
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Opcion: Seleccione una cuenta: 
--- MENU BANCARIO ---
Cuenta seleccionada: B
1. Ver atributos
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Opcion: DNI: demo
Numero: B
Tipo: Corriente
Saldo: $50.00

--- MENU BANCARIO ---
Cuenta seleccionada: B
1. Ver atributos
2. Enviar dinero
3. Recibir dinero
4. Transferir entre cuentas
5. Seleccionar otra cuenta
6. Salir
Opcion: Sistema finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Tres cuentas y un solo titular](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%202/flujograma_SistemaCuentasBancarias_ejercicio2.drawio.png)

</details>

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

---

[◀ Anterior](../Ejercicio%20-%201/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%203/README.md)
