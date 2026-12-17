[🏠 Unidad 2](../README.md)

# ☕ T2 · APE 4 · Primera fase

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Cinco situaciones en Java y C++</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Guia_APE_4_Java_CPP_con_Anexos.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/05%20-%20T2%20Fase%201%20Ape%204/Guia_APE_4_Java_CPP_con_Anexos.pdf) | PDF |

## Cinco situaciones para comparar Java y C++

La primera fase de APE 4 parte de situaciones conocidas y pide determinar qué datos pertenecen a cada objeto. La guía reúne enunciados, explicaciones, ejemplos en ambos lenguajes y salidas. Para compararlos, conviene seguir el mismo objeto antes y después de una acción.

| Caso | Objeto principal | Cambio que se observa |
|---|---|---|
| Notas | Estudiante | Tres notas producen un promedio y una categoría. |
| Tienda | Producto | La cantidad vendida disminuye el stock. |
| Veterinaria | Mascota | Una segunda referencia permite modificar la edad. |
| Ahorro | Cuenta | Cada mes se agregan 50 hasta alcanzar 500. |
| Biblioteca | Libro y socio | El préstamo modifica disponibilidad y contador. |

## 📈 Dos formas de comprobar un ciclo

Para las cuentas de ahorro, el estado inicial determina cuántos depósitos hacen falta. El paso mensual se mantiene en 50 y la condición termina cuando el saldo alcanza 500. Cada cuenta necesita su propio contador.

| Momento | Cuenta A | Cuenta B |
|---|---:|---:|
| Inicio | 200 | 350 |
| Mes 1 | 250 | 400 |
| Mes 2 | 300 | 450 |
| Mes 3 | 350 | 500 |
| Mes 6 | 500 | 500, meta alcanzada en el mes 3 |

La primera cuenta requiere seis depósitos y la segunda tres. Consultar únicamente el saldo final oculta esa diferencia. Para comprobar la solución hay que revisar también el número de vueltas de cada ciclo.

## ☕ Una diferencia entre los dos lenguajes

En Java, `Mascota m4 = m1;` copia el valor de la referencia. En C++, una declaración como `Mascota m4 = m1;` normalmente crea una copia del objeto. Para observar el cambio sobre el original se puede declarar una referencia con `Mascota& m4 = m1;`. La presencia de un solo carácter modifica lo que sucederá al incrementar la edad.

> [!TIP]
> En la tienda, contrasta los casos de cuatro y cinco unidades disponibles. La indicación de reponer aparece por debajo de cinco. Una prueba con exactamente cinco detecta si se incluyó por error el límite.

## 🔗 Para seguir estudiando

[Cinco ejercicios de aplicación](../14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Ejercicios%20Ape/README.md) · [APE 4 · Segunda fase](../06%20-%20T2.1%20Fase%202%20Ape%204/README.md)

---

[← Anterior](../04%20-%20T1%20Actividad%20Asincronica/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../06%20-%20T2.1%20Fase%202%20Ape%204/README.md)
