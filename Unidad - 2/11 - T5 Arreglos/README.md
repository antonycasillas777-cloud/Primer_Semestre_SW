[🏠 Unidad 2](../README.md)

# 🔢 T5 · Taller de arreglos

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Tres ejercicios manuscritos con seguimiento</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [T5 Arreglos.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/11%20-%20T5%20Arreglos/T5%20Arreglos.pdf) | PDF |

## Tres ejercicios para entender los índices

Las tres hojas manuscritas reúnen código, resultados previstos y representaciones de los arreglos. Se empieza por localizar y sustituir un elemento. Después se invierte el sentido del recorrido y, finalmente, se calcula un promedio mediante una suma acumulada.

## 01 · Cambiar una sola posición

En el primer ejercicio, `edades` contiene cinco enteros. La consigna sustituye el valor de índice 2 por 22. La primera posición en Java es cero, de modo que se modifica el tercer elemento.

| Índice | 0 | 1 | 2 | 3 | 4 |
|---|---:|---:|---:|---:|---:|
| Antes | 18 | 21 | 19 | 25 | 30 |
| Después | 18 | 21 | **22** | 25 | 30 |

Para obtener el último elemento se usa `edades[edades.length - 1]`. La longitud cuenta cinco elementos y el último índice válido es cuatro. Usar directamente la longitud intentaría acceder a una sexta posición.

## 02 · Recorrer los días en sentido inverso

La segunda hoja trabaja con los días de lunes a viernes. La salida comienza en viernes y termina en lunes. El arreglo mantiene su orden en memoria porque el ciclo solo cambia el índice que se consulta.

```java
for (int i = dias.length - 1; i >= 0; i--) {
    System.out.println(dias[i]);
}
```

La condición incluye el cero. Si se utilizara `i > 0`, se perdería el lunes. Es una forma sencilla de localizar un error cuando aparecen cuatro líneas en lugar de cinco.

## 03 · Seguir la suma antes de calcular la media

| Índice | Nota leída | Suma acumulada |
|---:|---:|---:|
| 0 | 14 | 14 |
| 1 | 16 | 30 |
| 2 | 12 | 42 |
| 3 | 19 | 61 |

La media es **61 ÷ 4 = 15,25**. En Java, `(double) suma / notas.length` conserva la parte decimal. Si ambos operandos fueran enteros se obtendría 15 y convertir ese resultado al final ya no recuperaría el cuarto de punto perdido.

## 🔗 Para seguir estudiando

[APE 6 · Desarrollo inicial](../12%20-%20T6%20Fase%201%20Ape%206/README.md) · [Arreglos y listas](../03%20-%20SwApe%20Algoritmos%20y%20LogicaProg/README.md)

---

[← Anterior](../10%20-%20T4%20Fundamentos%20y%20LecturaArchiv/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../12%20-%20T6%20Fase%201%20Ape%206/README.md)
