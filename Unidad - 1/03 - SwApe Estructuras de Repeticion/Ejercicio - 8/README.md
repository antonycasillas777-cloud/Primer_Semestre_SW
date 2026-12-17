[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 8 · [Siguiente →](../Ejercicio%20-%209/README.md)

# Registro de vehículos

> **¿Cómo cerrar el parqueadero sin registrar un vehículo extra?**

## ⚙️ Cómo funciona

El tipo 0 termina el registro. Para los tipos 1 a 3 se cuentan vehículos por categoría y se piden horas positivas y una tarifa no negativa. Cada pago resulta de multiplicar horas por tarifa.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | Automóvil 2 h a $1, moto 3 h a $0,50 y tipo 0 |
| Resultado esperado | Dos vehículos generan $3,50 en total. |

**Cambia una condición.** Usa una tarifa cero y compara el conteo con la recaudación.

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
