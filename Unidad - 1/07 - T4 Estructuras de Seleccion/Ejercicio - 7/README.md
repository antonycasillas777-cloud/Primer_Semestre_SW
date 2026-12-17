[Unidad 1](../../README.md) › [T4](../README.md) › Ejercicio 7 · [Siguiente →](../Ejercicio%20-%208/README.md)

![Estacionamiento con recargo fijo · Tres horas=$3 → Descuento=−$0,60 → Boleto perdido=+$5](./recorrido.svg)

# 🛵 Estacionamiento con recargo fijo

> **¿Cuánto cuesta perder el boleto?**

## Objetivo y reglas del ejercicio

Moto, automóvil y camioneta cuestan $0,50, $1 y $1,50 por hora. Se aceptan de 1 a 24 horas. Los roles 1, 2 y 3 descuentan 20 %, 10 % y 0 %. El boleto perdido añade $5 después del descuento. El menú acumula la recaudación.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Automóvil, 3 horas, rol 1 y boleto perdido |
| Resultado esperado | De $3 se restan $0,60 y se añaden $5. Pago de $7,40. |

## Separar un cargo fijo de un descuento porcentual

En esta versión se elige un vehículo mediante un código y se consulta una tarifa por hora. La duración se multiplica por esa tarifa. El rol determina cuánto se descuenta del subtotal, mientras que el boleto perdido se representa mediante un indicador que activa un importe fijo.

## Lectura del código Java

En [EstacionamientoUniversitario.java, línea 52](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%207/EstacionamientoUniversitario.java#L52) aparece este fragmento del programa.


```java
recargo = boletoPerdido == 1 ? 5.00 : 0;
```

El operador condicional selecciona entre cinco dólares y cero. El recargo se suma después de descontar la parte correspondiente al rol. Si se incluyera el cargo dentro de la base del descuento, una persona con beneficio estudiantil terminaría pagando solo cuatro dólares adicionales por perder el boleto.

La recaudación y el número de vehículos permiten revisar varias operaciones desde el menú. Consultar tarifas informa sobre los precios disponibles. Registrar un vehículo es la acción que modifica el reporte. Para verificar esta separación se pueden realizar dos consultas consecutivas y comprobar que ambas muestran el mismo importe.

## Segundo caso explicado

**Datos propuestos.** Camioneta durante dos horas con rol docente, primero con boleto y después sin él.

Cada estancia parte de $3 y recibe $0,30 de descuento. Se cobran $2,70 y $7,70. Si se registran ambas en la misma sesión, la recaudación conjunta llega a $10,40.



### Para practicar

**Cambia una condición.** Repite con boleto y compara la diferencia.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Con boleto se pagan $2,40 y la diferencia es exactamente $5.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
1
2
1
3
1
4
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
--- ESTACIONAMIENTO UNIVERSITARIO ---
1. Calcular tarifa
2. Ver tarifas
3. Mostrar recaudación
4. Salir
Seleccione una opción: Tipo (1 Motocicleta, 2 Automóvil, 3 Camioneta): Rol (1 Estudiante, 2 Docente, 3 Otro): Horas de estacionamiento (1 a 24): ¿Perdió el boleto? (1 Sí, 0 No): Vehículo: Automóvil
Subtotal: $3.00
Descuento: $0.60
Recargo: $5.00
Total a pagar: $7.40

--- ESTACIONAMIENTO UNIVERSITARIO ---
1. Calcular tarifa
2. Ver tarifas
3. Mostrar recaudación
4. Salir
Seleccione una opción: Programa finalizado.
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
--- ESTACIONAMIENTO UNIVERSITARIO ---
1. Calcular tarifa
2. Ver tarifas
3. Mostrar recaudacion
4. Salir
Seleccione una opcion: Tipo (1 Motocicleta, 2 Automovil, 3 Camioneta): Rol (1 Estudiante, 2 Docente, 3 Otro): Horas (1 a 24): Boleto perdido (1 Si, 0 No): Vehiculo: Automovil
Subtotal: $3.00
Descuento: $0.60
Recargo: $5.00
Total a pagar: $7.40

--- ESTACIONAMIENTO UNIVERSITARIO ---
1. Calcular tarifa
2. Ver tarifas
3. Mostrar recaudacion
4. Salir
Seleccione una opcion: Programa finalizado.
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Estacionamiento con recargo fijo](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%207/flujograma_EstacionamientoUniversitario_ejercicio7.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . EstacionamientoUniversitario.java
java ejercicio7.EstacionamientoUniversitario
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "EstacionamientoUnivesidad.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [ESTACIONAMIENTO_UNIVERSITARIO.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%207/ESTACIONAMIENTO_UNIVERSITARIO.docx)
- [EstacionamientoUniversitario.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%207/EstacionamientoUniversitario.java)
- [EstacionamientoUnivesidad.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%207/EstacionamientoUnivesidad.cpp)
- [flujograma_EstacionamientoUniversitario_ejercicio7.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/07%20-%20T4%20Estructuras%20de%20Seleccion/Ejercicio%20-%207/flujograma_EstacionamientoUniversitario_ejercicio7.png)

---

[◀ Anterior](../Ejercicio%20-%206/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%208/README.md)
