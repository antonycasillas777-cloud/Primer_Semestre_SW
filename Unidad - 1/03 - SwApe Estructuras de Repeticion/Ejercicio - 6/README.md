[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 6 · [Siguiente →](../Ejercicio%20-%207/README.md)

# Del conteo al porcentaje

> **¿Cómo comparar cursos de diferente tamaño?**

## ⚙️ Cómo funciona

Se repite la lectura hasta obtener notas de 0 a 10. Se calculan media, máximo y mínimo. Cada nota desde 7 suma un aprobado. Multiplicar cada contador por 100.0 antes de dividir conserva los decimales.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | 5, 7, 8, 10 |
| Resultado esperado | Media 7,5. Aprueba el 75 % y reprueba el 25 %. |

**Cambia una condición.** Con dos aprobados de tres, estima el resultado antes de redondear.

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . EstadisticasCalificaciones.java
java EstadisticasCalificaciones
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "EstadisticasCalificaciones.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [EstadisticasCalificaciones.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.cpp)
- [EstadisticasCalificaciones.drawio,png.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.drawio%2Cpng.png)
- [EstadisticasCalificaciones.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/EstadisticasCalificaciones.java)
- [Estadisticas_de_calificaciones.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/Estadisticas_de_calificaciones.docx)
- [Infografía 6 de estadísticas de calificaciones.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%206/Infograf%C3%ADa%206%20de%20estad%C3%ADsticas%20de%20calificaciones.png)
