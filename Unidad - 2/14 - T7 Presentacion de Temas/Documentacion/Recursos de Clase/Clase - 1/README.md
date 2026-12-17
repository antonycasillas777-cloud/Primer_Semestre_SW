[🏠 Unidad 2](../../../../README.md) › [Presentación de temas](../../../README.md) › [Preparación de la exposición](../../README.md) › [Recursos de clase](../README.md)

# 💻 T7 · Clase 1 · Fundamentos de Java

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Tipos, operadores, decisiones y ciclos</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>2 archivos</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Fundamentos de Java y Ejercicios.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%201/Fundamentos%20de%20Java%20y%20Ejercicios.pdf) | PDF |
| [Material_Clase1_Java.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%201/Material_Clase1_Java.pdf) | PDF |

## Leer un programa en el orden en que se ejecuta

Los dos documentos de esta clase combinan una introducción a Java con ejercicios cortos. El material de apoyo reúne tipos de datos, estructura del programa, operadores, control de flujo, glosario y atajos. La hoja de ejercicios propone escribir código, introducir errores deliberados y anticipar resultados.

| Elemento | Función | Ejemplo |
|---|---|---|
| `int` | Guardar una cantidad entera. | Número de vueltas. |
| `double` | Conservar una parte decimal. | Estatura o promedio. |
| `String` | Trabajar con texto. | Nombre del estudiante. |
| `boolean` | Representar una decisión. | Si la nota alcanza el mínimo. |

## 🧪 La computadora humana

Una actividad parte de dos variables. La segunda recibe el doble de la primera y luego se modifica el valor de x. Antes de ejecutar, anota el resultado que esperas en cada línea.

```java
int x = 3;
int y = x * 2;
x = x + y;
for (int i = 0; i < 3; i++) {
    x = x - 2;
}
System.out.println(x);
```

| Momento | x | y |
|---|---:|---:|
| Tras calcular el doble | 3 | 6 |
| Tras sumar | 9 | 6 |
| Primera vuelta | 7 | 6 |
| Segunda vuelta | 5 | 6 |
| Tercera vuelta | 3 | 6 |

El resultado final coincide con el valor inicial de x. Esto puede ocultar un error si solo se revisa la última línea. La tabla demuestra que primero se sumaron seis unidades y después se restaron en tres pasos. La variable y conserva el resultado obtenido cuando se hizo la asignación.

## 🐞 Qué revisar si el programa falla

Una llave ausente o una instrucción sin punto y coma puede impedir la compilación. En cambio, cambiar `i < 3` por `i <= 3` produce un programa ejecutable con una vuelta adicional. El resultado sería 1. Antes de modificar el código hay que identificar si el problema ocurrió al compilar o al interpretar la consigna.

## 🔗 Para seguir estudiando

[Clases, objetos y referencias](../Clase%20-%202/README.md) · [Evaluaciones](../../../Evidencias/Evaluaciones/README.md)

---

[← Anterior](../README.md)　 ·　 [Índice de la unidad](../../../../README.md)　 ·　 [Siguiente →](../Clase%20-%202/README.md)
