[🏠 Unidad 2](../README.md)

# 🗃️ T3 · Taller de ficheros

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Diez programas y sus efectos en el disco</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Informe_APE5.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/09%20-%20T3%20Taller%20Ficheros/Informe_APE5.pdf) | PDF |

## Diez programas que comparten archivos

El taller estudia qué queda en el disco al terminar un programa y qué encuentra el siguiente cuando abre la misma ruta. El informe reúne el código, las capturas y una secuencia de comprobaciones. El orden importa porque dos clases pueden trabajar con el mismo archivo en momentos distintos.

| N.º | Ruta | Objetivo |
|---|---|---|
| 1 | `curso.txt` | Crear un archivo vacío y distinguir si ya existía. |
| 2 | `estudiantes.txt` | Escribir un conjunto de estudiantes. |
| 3 | `estudiantes.txt` | Eliminar el archivo y comprobar su ausencia. |
| 4 | `estudiantes.txt` | Registrar estudiantes con calificaciones. |
| 5 | `productos.txt` | Añadir productos al contenido existente. |
| 6 | `ventas.txt` | Conservar ventas y revisar el total. |
| 7 | `datos/prueba.txt` | Explorar las propiedades de una ruta. |
| 8 | `materias.txt` | Escribir la lista inicial de materias. |
| 9 | `materias.txt` | Agregar dos materias por ejecución. |
| 10 | `datos/temporal.txt` | Comprobar la creación y eliminación de un archivo temporal. |

## 🧪 El experimento de las cinco materias

El informe documenta 18 ejecuciones en un directorio de prueba. Cuatro de ellas explican la diferencia entre reemplazar y añadir. Las cifras corresponden al taller documentado en el PDF.

| Orden | Clase ejecutada | Líneas antes | Líneas al terminar |
|---:|---|---:|---:|
| 1 | Ejercicio 8 | Lista inicial por crear | 5 |
| 2 | Ejercicio 9 | 5 | 7 |
| 3 | Ejercicio 9 | 7 | 9 |
| 4 | Ejercicio 8 | 9 | 5 |

La segunda ejecución del ejercicio 9 agrega otras dos líneas. Anexar conserva lo anterior, pero tampoco evita duplicados. El último paso vuelve a escribir la lista completa de cinco materias. Una salida correcta en consola no permite detectar por sí sola que se reemplazaron registros anteriores.

## 📂 La carpeta de trabajo forma parte de la prueba

Dos programas que abren `materias.txt` comparten datos únicamente cuando resuelven la ruta al mismo archivo. Si cada programa se inicia en una carpeta distinta, uno podría crear cinco líneas y el otro encontrar un archivo vacío. Conviene revisar la ruta absoluta antes de atribuir la diferencia al cálculo.

> [!CAUTION]
> Los ejercicios 3 y 10 incluyen borrado. Para repetir el taller, utiliza una carpeta de práctica con archivos de ejemplo. El PDF conserva el código y las evidencias de ejecución.

## 🔗 Para seguir estudiando

[Fundamentos y lectura de archivos](../10%20-%20T4%20Fundamentos%20y%20LecturaArchiv/README.md) · [Creación, lectura y escritura de ficheros](../02%20-%20SwApe%20Creacion%20Ficheros/README.md)

---

[← Anterior](../06%20-%20T2.1%20Fase%202%20Ape%204/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../10%20-%20T4%20Fundamentos%20y%20LecturaArchiv/README.md)
