[Unidad 1](../../README.md) › [T5](../README.md) › Ejercicio 5 · [Siguiente →](../Ejercicio%20-%206/README.md)

![Recaudación por vehículo · Tipo 1=2 × $0,50 → Tipo 3=4 × $1,50 → Por vehículo=$7 ÷ 2](./recorrido.svg)

# 🚗 Recaudación por vehículo

> **¿Cuánto paga en promedio cada vehículo?**

## Objetivo y reglas del ejercicio

El tipo determina una tarifa de $0,50, $1 o $1,50 por hora. Las horas deben ser positivas. Cada registro incrementa el conteo y la recaudación. Se continúa con 1 o se cierra con 0 para calcular el promedio por vehículo.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Tipo 1 durante 2 horas y tipo 3 durante 4 |
| Resultado esperado | Pagos de $1 y $6. Total $7 y media $3,50. |

## Interpretar la recaudación según el número de vehículos

Cada registro aporta al sistema una categoría, una duración y un importe. La categoría selecciona la tarifa, la duración determina cuántas veces se cobra y el resultado se incorpora a la recaudación. El contador de la categoría aumenta en una unidad por registro independientemente del tiempo de permanencia.

## Lectura del código Java

En [EstacionamientoRegistro.java, línea 57](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%205/EstacionamientoRegistro.java#L57) aparece este fragmento del programa.


```java
promedioPagado = totalRecaudado / totalVehiculos;
```

El indicador final divide la recaudación entre vehículos registrados. Así se obtiene el importe medio de una estancia. Para calcular un ingreso por hora habría que sumar todas las duraciones y utilizar ese total como denominador. Ambos cálculos pueden arrojar valores muy distintos con los mismos datos.

La decisión de continuar se realiza al final del registro. Por eso la primera estancia se procesa antes de preguntar si se desea otra. El valor cero en esa pregunta cierra la captura. Durante la lectura de horas, en cambio, el cero es inválido. El significado de un número depende del dato que se está solicitando.

## Segundo caso explicado

**Datos propuestos.** Dos motocicletas de una hora y un automóvil de cinco horas.

Las motocicletas aportan $1 entre las dos y el automóvil $5. Se registran tres vehículos y una media de $2 por estancia. El automóvil representa un tercio del conteo, pero genera cinco sextas partes del ingreso.



### Para practicar

**Cambia una condición.** Compara la media por vehículo con el ingreso por hora.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

Las seis horas aportan $7. Por hora se obtiene aproximadamente $1,17 frente a $3,50 por vehículo.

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
4
0
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Tipo (1 Motocicleta, 2 Automóvil, 3 Camioneta): Horas estacionado: Valor a pagar: $1.00
¿Registrar otro vehículo? (1 Sí, 0 No): Tipo (1 Motocicleta, 2 Automóvil, 3 Camioneta): Horas estacionado: Valor a pagar: $6.00
¿Registrar otro vehículo? (1 Sí, 0 No): 
===== REPORTE =====
Motocicletas: 1
Automóviles: 0
Camionetas: 1
Total vehículos: 2
Total recaudado: $7.00
Promedio pagado: $3.50
===================
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Tipo (1 Motocicleta, 2 Automovil, 3 Camioneta): Horas estacionado: Valor a pagar: $1.00
Registrar otro vehiculo? (1 Si, 0 No): Tipo (1 Motocicleta, 2 Automovil, 3 Camioneta): Horas estacionado: Valor a pagar: $6.00
Registrar otro vehiculo? (1 Si, 0 No): 
===== REPORTE =====
Motocicletas: 1
Automoviles: 0
Camionetas: 1
Total vehiculos: 2
Total recaudado: $7.00
Promedio pagado: $3.50
===================
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Recaudación por vehículo](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%205/Diagrama_EstacionamientoRegistro.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . EstacionamientoRegistro.java
java EstacionamientoRegistro
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "EstacionamientoRegistros.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Diagrama_EstacionamientoRegistro.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%205/Diagrama_EstacionamientoRegistro.drawio.png)
- [ESTACIONAMIENTO UNIVERSITARIO.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%205/ESTACIONAMIENTO%20UNIVERSITARIO.pdf)
- [EstacionamientoRegistro.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%205/EstacionamientoRegistro.java)
- [EstacionamientoRegistros.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%205/EstacionamientoRegistros.cpp)
- [INFOGRAFIA ESTACIONAMIENTO UNIVERSITARIO.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/08%20-%20T5%20Estructuras%20de%20Control/Ejercicio%20-%205/INFOGRAFIA%20ESTACIONAMIENTO%20UNIVERSITARIO.pdf)

---

[◀ Anterior](../Ejercicio%20-%204/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%206/README.md)
