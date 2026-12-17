[Unidad 1](../../README.md) › [APE 2](../README.md) › Ejercicio 1 · [Siguiente →](../Ejercicio%20-%202/README.md)

# Un reloj de 24 horas

> **¿Qué ocurre si escribes 23:60:05?**

## ⚙️ Cómo funciona

Cada campo tiene su propio do-while. La hora admite 0–23 y tanto minutos como segundos admiten 0–59. El menú permite cambiar la hora con 1 o terminar con 0.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | 23, 60, 59, 5 |
| Resultado esperado | Se vuelve a pedir el minuto y queda la hora 23:59:05. |

**Cambia una condición.** Introduce 24 como hora. ¿Qué dato se vuelve a pedir?

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . ControlHora.java
java ApeEjercicio1.ControlHora
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "ControlHora.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [CONTROL DE HORA - Ejercicio 1.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/CONTROL%20DE%20HORA%20-%20Ejercicio%201.pdf)
- [ControlHora.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/ControlHora.cpp)
- [ControlHora.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/ControlHora.java)
- [INFOGRAFIA- CONTROL DE LA HORA.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/INFOGRAFIA-%20CONTROL%20DE%20LA%20HORA.pdf)
- [flujograma_ControlHora.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/02%20-%20SwApe%20Estructuras%20de%20Seleccion/Ejercicio%20-%201/flujograma_ControlHora.drawio.png)
