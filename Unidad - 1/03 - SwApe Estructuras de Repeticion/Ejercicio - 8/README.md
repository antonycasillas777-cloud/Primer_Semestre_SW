[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 8 · [Siguiente →](../Ejercicio%20-%209/README.md)

![Registro de vehículos · Automóvil=2 × $1 → Motocicleta=3 × $0,50 → Caja=$3,50](./recorrido.svg)

# 🚙 Registro de vehículos

> **¿Cómo cerrar el parqueadero sin registrar un vehículo extra?**

## Objetivo y reglas del ejercicio

El tipo 0 termina el registro. Para los tipos 1 a 3 se cuentan vehículos por categoría y se piden horas positivas y una tarifa no negativa. Cada pago resulta de multiplicar horas por tarifa.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Automóvil 2 h a $1, moto 3 h a $0,50 y tipo 0 |
| Resultado esperado | Dos vehículos generan $3,50 en total. |

## Cerrar un registro antes de solicitar horas y tarifa

La primera decisión ocurre al leer el tipo de vehículo. El cero cierra la sesión y los códigos válidos representan automóvil, motocicleta o camioneta. La clasificación se hace antes de pedir la duración para evitar que una orden de salida se convierta en un cobro.

## Lectura del código Java

En [RegistroVehiculos.java, línea 14](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%208/RegistroVehiculos.java#L14) aparece este fragmento del programa.


```java
while (tipo != 0)
```

El ciclo exterior controla la llegada de vehículos. Las validaciones interiores permiten corregir horas y tarifa conservando el tipo ya elegido. El tiempo se registra como un valor real, lo que permite trabajar con fracciones de hora. El programa calcula el producto directamente a partir de ese dato.

La recaudación se acumula en dinero, mientras que el contador general se mide en vehículos. Al finalizar, la suma de las tres categorías debe coincidir con el número de registros aceptados. Una tarifa gratuita ayuda a comprobar que los conteos se actualizan de forma independiente del importe.

## Segundo caso explicado

**Datos propuestos.** Una motocicleta durante 1,5 horas a $2 por hora y luego código 0.

Se registra un vehículo y $3 de recaudación. La orden final evita solicitar otra duración. Esta versión permite introducir la tarifa, a diferencia de las tareas posteriores que la determinan por categoría.



### Para practicar

**Cambia una condición.** Usa una tarifa cero y compara el conteo con la recaudación.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

El vehículo se registra y aporta $0 al acumulador.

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
2
3
0.5
0
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Tipo: 1. Automovil  2. Motocicleta  3. Camioneta  0. Salir
Numero de horas:
Tarifa por hora para Automovil:
Vehiculo: Automovil
Valor individual: 2.0
Tipo: 1. Automovil  2. Motocicleta  3. Camioneta  0. Salir
Numero de horas:
Tarifa por hora para Motocicleta:
Vehiculo: Motocicleta
Valor individual: 1.5
Tipo: 1. Automovil  2. Motocicleta  3. Camioneta  0. Salir
Vehiculos registrados: 2
Recaudacion total: 3.5
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Tipo: 1. Automovil  2. Motocicleta  3. Camioneta  0. Salir
Numero de horas:
Tarifa por hora para Automovil:
Vehiculo: Automovil
Valor individual: 2
Tipo: 1. Automovil  2. Motocicleta  3. Camioneta  0. Salir
Numero de horas:
Tarifa por hora para Motocicleta:
Vehiculo: Motocicleta
Valor individual: 1.5
Tipo: 1. Automovil  2. Motocicleta  3. Camioneta  0. Salir
Vehiculos registrados: 2
Recaudacion total: 3.5
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Registro de vehículos](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%208/RegistroVehiculos.drawio.png)

</details>

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . RegistroVehiculos.java
java RegistroVehiculos
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "RegistroVehiculos.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [Infografía 8 de Registro Vehicular.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%208/Infograf%C3%ADa%208%20de%20Registro%20Vehicular.png)
- [RegistroVehiculos.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%208/RegistroVehiculos.cpp)
- [RegistroVehiculos.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%208/RegistroVehiculos.drawio.png)
- [RegistroVehiculos.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%208/RegistroVehiculos.java)
- [Registro_y_recaudacion_de_vehiculos.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%208/Registro_y_recaudacion_de_vehiculos.docx)

---

[◀ Anterior](../Ejercicio%20-%207/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%209/README.md)
