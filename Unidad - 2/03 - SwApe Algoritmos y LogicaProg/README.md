[🏠 Unidad 2](../README.md)

# 📊 APE 6 · Arreglos y listas

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Seis problemas de búsqueda, cálculo y ordenación</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Informe_APE6.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/03%20-%20SwApe%20Algoritmos%20y%20LogicaProg/Informe_APE6.pdf) | PDF |

## ¿Qué problemas resuelve un arreglo?

En un curso se puede calcular la media mientras se leen las notas. Sin embargo, para identificar después a quienes quedaron por debajo de la media hay que recordar cada nota y su posición. Un arreglo permite conservar esa información y volver a recorrerla cuando el dato de referencia ya se conoce.

El informe se titula **Arreglos y listas**. Sus seis ejercicios se concentran en arreglos de Java y operaciones de `java.util.Arrays`. El recorrido comienza con cálculos sobre datos numéricos y termina con la copia, ordenación y búsqueda de elementos.

| Ejercicio | Qué debe conservarse | Procedimiento |
|---|---|---|
| 1 · Gastos | Siete importes y su promedio inicial | Ajustar solo los superiores al promedio y mostrar en sentido inverso. |
| 2 · Producción | Diez cantidades por turno | Separar índices pares de valores impares superiores a 15. |
| 3 · Rendimiento | Notas entre 0 y 20 | Clasificar con el corte de 14 y localizar las inferiores a la media. |
| 4 · Búsqueda | Primera posición y frecuencia | Continuar después de la primera coincidencia. |
| 5 · Extremos | Nombres y calificaciones correspondientes | Guardar las posiciones del máximo y del mínimo. |
| 6 · Integrador | Arreglo original y copia | Ordenar la copia y buscar el 14. |

## 🔎 Índice y valor responden preguntas distintas

Supongamos que los primeros cuatro turnos producen las siguientes cantidades. Este fragmento de prueba permite comprobar por separado las dos condiciones del ejercicio 2.

| Índice | Producción | ¿Aporta a la suma de índices pares? | ¿Es impar y mayor que 15? |
|---:|---:|---|---|
| 0 | 18 | Sí | No |
| 1 | 17 | No | Sí |
| 2 | 19 | Sí | Sí |
| 3 | 12 | No | No |

La primera operación suma 18 y 19 para obtener 37. La segunda cuenta dos turnos, los de 17 y 19 piezas. El turno de índice 2 participa en ambas. Si se usara una cadena de alternativas excluyentes, se perdería una de sus contribuciones.

```java
if (i % 2 == 0) sumaPares += produccion[i];
if (produccion[i] % 2 != 0 && produccion[i] > 15) contadorImpares++;
```

## 🧭 Cómo seguir la práctica

La fase inicial recoge el razonamiento manuscrito. La fase final compara el cálculo previsto con el programa. Para estudiar un ejercicio, identifica qué dato debe seguir disponible al completar el primer recorrido y qué pregunta solo puede responderse después. En el ejercicio 1, por ejemplo, conocer la media inicial es indispensable para decidir qué gastos se ajustan.

> [!NOTE]
> En esta escala una nota de 14 sobre 20 alcanza la aprobación. La práctica de objetos usa 7 sobre 10. Ambos cortes representan el mismo porcentaje, pero aplicarlos a los datos de la otra escala cambia la clasificación.

## 🔗 Para seguir estudiando

[Taller de arreglos](../11%20-%20T5%20Arreglos/README.md) · [APE 6 · Desarrollo inicial](../12%20-%20T6%20Fase%201%20Ape%206/README.md) · [APE 6 · Verificación final](../13%20-%20T6.1%20Fase%202%20Ape%206/README.md)

---

[← Anterior](../02%20-%20SwApe%20Creacion%20Ficheros/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../04%20-%20T1%20Actividad%20Asincronica/README.md)
