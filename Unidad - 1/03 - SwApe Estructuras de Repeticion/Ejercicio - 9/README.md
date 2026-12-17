[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 9 · [Siguiente →](../Ejercicio%20-%2010/README.md)

# Lista de asistencia

> **¿Cómo recorrer estudiantes y días a la vez?**

## ⚙️ Cómo funciona

El ciclo exterior selecciona al estudiante y el interior recorre sus días. Cada marca P o A incrementa el contador individual correspondiente y el total del curso.

## 🧪 Prueba de escritorio

| Paso | Datos |
|---|---|
| Caso propuesto | Dos estudiantes, tres días. P A P y A P A |
| Resultado esperado | El primero suma dos presencias y el segundo una. Hay tres presencias y tres ausencias. |

**Cambia una condición.** Sustituye una marca por X. Verifica que se repita el mismo día.

<details>
<summary>💻 Ejecutar desde la carpeta del ejercicio</summary>

Abre la terminal en la carpeta del repositorio que contiene los fuentes. Elige una versión.

**Java · JDK**

```sh
javac -encoding UTF-8 -d . ControlAsistencia.java
java ControlAsistencia
```

**C++ · g++ en Linux o macOS**

```sh
g++ -std=c++17 "ControlAsistencia.cpp" -o ejercicio
./ejercicio
```

</details>

## 📎 Material original en GitHub

- [ControlAsistencia.cpp](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%209/ControlAsistencia.cpp)
- [ControlAsistencia.drawio.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%209/ControlAsistencia.drawio.png)
- [ControlAsistencia.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%209/ControlAsistencia.java)
- [Control_de_asistencia_del_curso.docx](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%209/Control_de_asistencia_del_curso.docx)
- [Infografía 9 de control de asistencia escolar.png](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%209/Infograf%C3%ADa%209%20de%20control%20de%20asistencia%20escolar.png)
