[🏠 Unidad 2](../README.md)

# 🔍 T6.1 · APE 6 · Verificación final

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Contraste entre cálculo manual y consola</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Informe Ape 6 - Final.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/13%20-%20T6.1%20Fase%202%20Ape%206/Informe%20Ape%206%20-%20Final.pdf) | PDF |

## Qué se verificó en la entrega final

El informe reúne las soluciones manuscritas, el desarrollo en Java, capturas de ejecución y tablas de verificación. El interés de esta fase está en comparar cantidades concretas. Un programa puede imprimir el promedio correcto y, aun así, tener mal el contador de turnos o la posición de un extremo.

## 📊 Qué se espera de los seis ejercicios

| Ejercicio | Datos o condición | Resultado para comprobar |
|---|---|---|
| Gastos | 7 días, total 105,55 | Media aproximada 15,08 y 3 días con ajuste. |
| Producción | 10 turnos, total 163 | Suma de índices pares 58, cinco impares mayores a 15 y media 16,30. |
| Notas | 18, 12, 15, 9 y 20 | Media 14,80. Tres aprobados y dos reprobados. |
| Búsqueda | Consultar 7 y después 99 | Dos apariciones del 7 desde el índice 1. El 99 está ausente. |
| Extremos | Ana, Luis, Marta y Pedro | Marta obtiene 18 y Luis 8. Promedio 13,00. |
| Arrays | 14, 7, 25, 3 y 18 | Segundo mayor 18. El 14 queda en el índice 2 de la copia. |

## 🐞 Una comprobación que reveló un error

El informe señala que durante el contraste se detectó que faltaba incrementar el contador de turnos impares. El conjunto de prueba permite reconstruir por qué se detectó.

| Índices | Valores | Operación |
|---|---|---|
| 0, 2, 4, 6, 8 | 12, 9, 15, 8, 14 | Sumar los cinco valores da 58. |
| 1, 3, 5, 7, 9 | 17, 21, 19, 25, 23 | Los cinco valores son impares y superan 15. |

Que todos los valores del segundo grupo cumplan la condición es una coincidencia del ejemplo. Para distinguir ambos criterios se puede cambiar el primer valor de 12 a 17. Ahora el turno de índice cero pertenece a la suma de posiciones pares y también aumenta el contador de impares mayores que 15.

## 🧬 Copiar antes de ordenar

```java
int[] datos = {14, 7, 25, 3, 18};
int[] copia = Arrays.copyOf(datos, datos.length);
Arrays.sort(copia);
int posicion = Arrays.binarySearch(copia, 14);
```

La clase `Arrays` pertenece a `java.util`. La búsqueda binaria usa la copia ordenada `[3, 7, 14, 18, 25]`. Su resultado 2 señala la posición en esa copia. En el arreglo original, el 14 continúa en el índice cero. Con una asignación directa de referencias se habría ordenado también el original.

El anexo del informe remite al [repositorio grupal de APE 6](https://github.com/Karina-com/Programacion_APE6).

## 🔗 Para seguir estudiando

[APE 6 · Desarrollo inicial](../12%20-%20T6%20Fase%201%20Ape%206/README.md) · [Arreglos y listas](../03%20-%20SwApe%20Algoritmos%20y%20LogicaProg/README.md)

---

[← Anterior](../12%20-%20T6%20Fase%201%20Ape%206/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../14%20-%20T7%20Presentacion%20de%20Temas/README.md)
