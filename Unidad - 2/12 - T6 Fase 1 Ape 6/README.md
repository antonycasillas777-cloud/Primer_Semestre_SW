[🏠 Unidad 2](../README.md)

# ✍️ T6 · APE 6 · Desarrollo inicial

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Pruebas de escritorio y diseño en papel</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Informe Ape 6 - Inicio.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/12%20-%20T6%20Fase%201%20Ape%206/Informe%20Ape%206%20-%20Inicio.pdf) | PDF |

## Antes de ejecutar el programa

El documento de inicio conserva el desarrollo manuscrito de APE 6 en once páginas. Su función es dejar visible el razonamiento previo a la ejecución. En una prueba de escritorio cada fila representa un paso del recorrido y muestra qué variables han cambiado desde la fila anterior.

Los seis problemas pueden organizarse según la información que debe mantenerse disponible al terminar cada vuelta.

| Problema | Variables que conviene anotar | Error que se puede detectar |
|---|---|---|
| Gastos de la semana | Día, gasto, suma y media original | Cambiar la media mientras se ajustan importes. |
| Producción | Índice, valor, suma parcial y contador | Confundir una posición par con un valor par. |
| Calificaciones | Nota válida, suma y total aceptado | Contabilizar una entrada rechazada. |
| Búsqueda | Índice, primera posición y frecuencia | Sobrescribir la primera aparición. |
| Nombres y notas | Posiciones de ambos extremos | Asociar la mejor nota a otra persona. |
| Copia y orden | Original y copia tras cada paso | Modificar el arreglo que se quería conservar. |

## ✍️ Ejemplo de seguimiento manual

Se busca el número 7 en `[14, 7, 25, 3, 18, 7, 30]`. La posición inicial se marca con −1 porque todos los índices válidos son cero o positivos. El contador empieza en cero.

| Paso | Elemento | Primera posición | Veces encontrado |
|---|---:|---:|---:|
| Índice 0 | 14 | −1 | 0 |
| Índice 1 | 7 | 1 | 1 |
| Índices 2 a 4 | 25, 3, 18 | 1 | 1 |
| Índice 5 | 7 | 1 | 2 |
| Índice 6 | 30 | 1 | 2 |

Detener el recorrido en la primera coincidencia permitiría contestar dónde aparece el número por primera vez. Sin embargo, el ejercicio pide también la frecuencia. Por eso se recorren los elementos restantes y se protege la primera posición de posteriores asignaciones.

## 🔁 Del papel a la consola

Una segunda prueba con 99 debe mantener la posición en −1 y el contador en cero. Si la respuesta mostrara la posición anterior, habría que revisar la inicialización al comenzar una nueva búsqueda. La fase final reúne las comprobaciones del grupo y permite comparar ambos recorridos con las evidencias del informe.

## 🔗 Para seguir estudiando

[APE 6 · Verificación final](../13%20-%20T6.1%20Fase%202%20Ape%206/README.md) · [Taller de arreglos](../11%20-%20T5%20Arreglos/README.md)

---

[← Anterior](../11%20-%20T5%20Arreglos/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../13%20-%20T6.1%20Fase%202%20Ape%206/README.md)
