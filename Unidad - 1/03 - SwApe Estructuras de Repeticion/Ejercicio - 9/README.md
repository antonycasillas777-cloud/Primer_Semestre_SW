[Unidad 1](../../README.md) › [APE 3](../README.md) › Ejercicio 9 · [Siguiente →](../Ejercicio%20-%2010/README.md)

![Lista de asistencia · Fila 1=P · A · P → Fila 2=A · P · A → Totales=3 P · 3 A](./recorrido.svg)

# 📅 Lista de asistencia

> **¿Cómo recorrer estudiantes y días a la vez?**

## Objetivo y reglas del ejercicio

El ciclo exterior selecciona al estudiante y el interior recorre sus días. Cada marca P o A incrementa el contador individual correspondiente y el total del curso.

## 🧪 Caso principal

| Paso | Datos |
|---|---|
| Caso propuesto | Dos estudiantes, tres días. P A P y A P A |
| Resultado esperado | El primero suma dos presencias y el segundo una. Hay tres presencias y tres ausencias. |

## Relacionar cada marca con una persona y un día

Registrar la asistencia exige recorrer dos dimensiones. El índice i mantiene fija la persona y el índice j avanza por los días. Al terminar una fila, el siguiente estudiante comienza otra vez en el primer día. Si participan cuatro personas durante cinco días deben aceptarse veinte marcas.

## Lectura del código Java

En [ControlAsistencia.java, línea 26](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%209/ControlAsistencia.java#L26) aparece este fragmento del programa.


```java
asistencias[i] = 0;
```

Los arreglos reservan una posición por estudiante. La misma posición en ambos arreglos reúne sus presencias y ausencias. Los índices internos empiezan en cero, mientras que la interfaz muestra números desde uno. Esta traducción ayuda a presentar el registro sin alterar la posición donde se guardan los datos.

El programa conserva conteos individuales y totales generales. Esta decisión permite responder cuántas veces faltó el estudiante 2. Para identificar en qué fecha exacta ocurrió cada ausencia haría falta conservar también las marcas de cada jornada. Esa información se pierde al resumirlas mediante contadores.

## Segundo caso explicado

**Datos propuestos.** Tres personas durante dos jornadas. Las filas son PP, PA y AA.

Las presencias por persona son 2, 1 y 0. Las ausencias son 0, 1 y 2. Cada fila suma dos y el conjunto suma seis registros, incluso si antes hubo que corregir una letra.

## Reconstrucción de la prueba por estudiante

| Persona | Día 1 | Día 2 | Día 3 | Presencias | Ausencias |
|---|---|---|---|---:|---:|
| 1 | P | A | P | 2 | 1 |
| 2 | A | P | A | 1 | 2 |
| Grupo | | | | 3 | 3 |

Esta tabla reconstruye las entradas para explicar los contadores. Al terminar el primer recorrido interior, las posiciones correspondientes al primer estudiante ya contienen 2 y 1. En la siguiente vuelta exterior, el día vuelve a comenzar y se actualizan las posiciones del segundo estudiante. Los totales de grupo continúan desde los valores anteriores.

### Para practicar

**Cambia una condición.** Sustituye una marca por X. Verifica que se repita el mismo día.


<details>
<summary>🔓 Comprobar la respuesta al reto</summary>

La validación interna exige P o A antes de avanzar al día siguiente.

</details>

## 🎛️ Laboratorio de consola

El caso principal se ejecutó con Java 21 y C++17. El segundo caso es una prueba de escritorio razonada. Las capturas de texto muestran lo que imprimió el programa. Los valores escritos por teclado se presentan por separado.

Introduce un dato por línea, incluidas las opciones de menú.


<details>
<summary>⌨️ Datos de la prueba</summary>


```text
2
3
P
A
P
A
P
A
```


</details>


<details>
<summary>▶ Java · salida real</summary>


```text
Numero de estudiantes:
Numero de dias:
Estudiante 1, dia 1
Ingrese P (presente) o A (ausente):
Estudiante 1, dia 2
Ingrese P (presente) o A (ausente):
Estudiante 1, dia 3
Ingrese P (presente) o A (ausente):
Estudiante 2, dia 1
Ingrese P (presente) o A (ausente):
Estudiante 2, dia 2
Ingrese P (presente) o A (ausente):
Estudiante 2, dia 3
Ingrese P (presente) o A (ausente):
Estudiante 1
Asistencias: 2
Ausencias: 1
Estudiante 2
Asistencias: 1
Ausencias: 2
Total de asistencias: 3
Total de ausencias: 3
```


</details>


<details>
<summary>▶ C++ · salida real</summary>


```text
Numero de estudiantes:
Numero de dias:
Estudiante 1, dia 1
Ingrese P (presente) o A (ausente):
Estudiante 1, dia 2
Ingrese P (presente) o A (ausente):
Estudiante 1, dia 3
Ingrese P (presente) o A (ausente):
Estudiante 2, dia 1
Ingrese P (presente) o A (ausente):
Estudiante 2, dia 2
Ingrese P (presente) o A (ausente):
Estudiante 2, dia 3
Ingrese P (presente) o A (ausente):
Estudiante 1
Asistencias: 2
Ausencias: 1
Estudiante 2
Asistencias: 1
Ausencias: 2
Total de asistencias: 3
Total de ausencias: 3
```


</details>


<details>
<summary>🗺️ Explorar el flujograma original</summary>

![Flujograma de Lista de asistencia](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/raw/main/Unidad%20-%201/03%20-%20SwApe%20Estructuras%20de%20Repeticion/Ejercicio%20-%209/ControlAsistencia.drawio.png)

</details>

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

---

[◀ Anterior](../Ejercicio%20-%208/README.md)　 ·　 [📚 Actividad](../README.md)　 ·　 [Continuar ▶](../Ejercicio%20-%2010/README.md)
