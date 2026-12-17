[🏠 Unidad 2](../README.md)

# 📂 APE 5 · Creación, lectura y escritura de ficheros

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>10 aplicaciones que procesan texto</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Informe_APE5_Software.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/02%20-%20SwApe%20Creacion%20Ficheros/Informe_APE5_Software.pdf) | PDF |

## ¿Qué necesita saber un programa para interpretar un archivo?

Cada ejercicio parte de un contrato de lectura. Una pista ocupa una línea, una obra se describe mediante dos campos y un mensaje se procesa carácter por carácter. Antes de calcular un total hay que decidir qué constituye un registro y cómo reconocer uno incompleto.

El informe presenta diez aplicaciones. La tabla permite localizar la que trabaja con el tipo de dato que interesa.

| N.º | Archivo | Qué hace el programa |
|---|---|---|
| 1 | `pistas.txt` | Enumera las pistas que contienen texto. |
| 2 | `mensaje.txt` | Lee caracteres y ajusta el conteo de saltos de línea. |
| 3 | `obras.txt` | Separa el nombre de la obra y su categoría. |
| 4 | `resultados.txt` | Interpreta el nombre y puntaje de cada participante. |
| 5 | `libros.txt` | Registra libros desde un menú y conserva las entradas previas. |
| 6 | `secreto.txt` | Permite elegir entre reemplazar y añadir mensajes. |
| 7 | `jugadores.txt` | Comprueba el formato y el rango de los puntajes. |
| 8 | `temperaturas.txt` | Calcula media, máximo y mediciones superiores a 30 °C. |
| 9 | `descubrimientos.txt` | Organiza las anotaciones de exploración. |
| 10 | `ventas.txt` | Valida precios, suma ventas y filtra productos por importe. |

## 🎮 Cómo separar las líneas válidas de los errores

En la competencia de videojuegos, `registroValido()` revisa la separación entre nombre y puntuación, la conversión a número y el intervalo permitido. El siguiente ejemplo permite probar cada regla de forma independiente.

| Línea de prueba | Decisión | Motivo |
|---|---|---|
| `Luna,100` | Aceptar | El límite superior está incluido. |
| `Sol,0` | Aceptar | Cero es un puntaje posible. |
| `Nube,101` | Omitir | Excede el máximo. |
| `Mar,alto` | Omitir | El segundo campo no representa un número. |

Si se quisiera obtener la media de este ejemplo, el divisor sería dos. Incluir las cuatro líneas en el divisor reduciría el resultado de 50 a 25 sin que hubiera cambiado ningún puntaje válido.

## 🌡️ Una condición que cambia el reporte

En el control de temperatura se aceptan coma y punto decimal. Una entrada que no puede convertirse se descarta. Con los valores `29`, `30`, `31` y `error`, el promedio de las tres mediciones es 30 °C, el máximo es 31 °C y solo una lectura supera 30 °C. El valor exacto del umbral permite distinguir `>` de `>=`.

> [!TIP]
> Para observar la diferencia entre escribir y anexar, compara los ejercicios 5 y 6. La elección del modo de apertura determina qué información seguirá disponible al iniciar la próxima sesión.

## 🔗 Para seguir estudiando

[Fundamentos y lectura de archivos](../10%20-%20T4%20Fundamentos%20y%20LecturaArchiv/README.md) · [Taller de ficheros](../09%20-%20T3%20Taller%20Ficheros/README.md)

---

[← Anterior](../01%20-%20SwApe%20Clases%20Objetos%20y%20Metodos/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../03%20-%20SwApe%20Algoritmos%20y%20LogicaProg/README.md)
