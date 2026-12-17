[🏠 Unidad 2](../README.md)

# 📖 T4 · Fundamentos y lectura de archivos

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Rutas, memoria y lectura línea por línea</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [T4  Fundamentos y lectura de archivos.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/10%20-%20T4%20Fundamentos%20y%20LecturaArchiv/T4%20%20Fundamentos%20y%20lectura%20de%20archivos.pdf) | PDF |

## Del almacenamiento a la lectura de una línea

La tarea explica por qué un programa necesita conservar información después de terminar. Una variable puede mantener una nota mientras se ejecuta Java. Si el programa debe recuperar esa nota mañana, necesita guardarla en un medio persistente. El ejemplo central utiliza un archivo de texto con una nota por línea.

| Parte | Contenido | Pregunta para revisar |
|---|---|---|
| A | Conceptos de archivos y rutas | ¿Cómo se indica dónde está el archivo? |
| B | Verdadero o falso | ¿Construir un objeto File crea un archivo físico? |
| C | Definiciones | ¿Qué diferencia hay entre texto y datos binarios? |
| D | RAM y almacenamiento | ¿Qué información sobrevive al cierre? |
| E | Lectura en Java | ¿Qué señal indica el final del contenido? |

## 🔎 Lectura comentada de notas

Esta variante usa cierre automático de recursos. El método que la contiene debe gestionar o declarar la excepción de entrada y salida.

```java
try (BufferedReader lector = new BufferedReader(
        new FileReader("datos/notas.txt"))) {
    String linea;
    while ((linea = lector.readLine()) != null) {
        System.out.println(linea);
    }
}
```

La ruta se interpreta desde el directorio de trabajo. `FileReader` abre el flujo de caracteres y `BufferedReader` permite solicitar líneas completas. Cada condición del ciclo lee una vez, guarda el resultado en la variable y comprueba si todavía queda contenido.

| Llamada | Resultado de readLine | Acción |
|---:|---|---|
| 1 | `"8"` | Imprimir 8 |
| 2 | `"9"` | Imprimir 9 |
| 3 | `"10"` | Imprimir 10 |
| 4 | `null` | Terminar el ciclo |

## 💡 ¿Qué pasa si aparece una línea vacía?

Una línea vacía devuelve una cadena de longitud cero. El resultado sigue siendo distinto de `null`, así que el programa imprime una línea en blanco y continúa. Si más adelante se calcula el promedio, habrá que decidir cómo tratar esa cadena antes de convertirla a número. Leer texto y validar una calificación son dos operaciones distintas.

## 🔗 Para seguir estudiando

[Taller de ficheros](../09%20-%20T3%20Taller%20Ficheros/README.md) · [Creación, lectura y escritura de ficheros](../02%20-%20SwApe%20Creacion%20Ficheros/README.md)

---

[← Anterior](../09%20-%20T3%20Taller%20Ficheros/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../11%20-%20T5%20Arreglos/README.md)
