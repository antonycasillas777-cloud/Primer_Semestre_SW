[🏠 Unidad 2](../../../../README.md) › [Presentación de temas](../../../README.md) › [Preparación de la exposición](../../README.md) › [Recursos de clase](../README.md)

# 📚 T7 · Clase 3 · Biblioteca del curso

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Un préstamo entre tres libros y dos socios</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>2 archivos</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Diapositivas_Clase3_Javas.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%203/Diapositivas_Clase3_Javas.pdf) | PDF |
| [Material_Apoyo_Unidad3_Java.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%203/Material_Apoyo_Unidad3_Java.pdf) | PDF |

## El préstamo que modifica dos objetos

La tercera sesión comienza con ejemplos de celulares y productos. El reto central consiste en crear **tres libros y dos socios**, hacer que el primer socio tome prestado el segundo libro y explicar el estado final de los cinco objetos.

| Clase | Atributos del ejercicio | Qué cambia al prestar |
|---|---|---|
| Libro | Título, autor, año y disponibilidad | La disponibilidad pasa a falso. |
| Socio | Nombre, cédula y libros prestados | El contador aumenta una unidad. |

## 📚 Antes y después del préstamo

| Objeto | Antes | Después |
|---|---|---|
| Primer libro | Disponible | Disponible |
| Segundo libro | Disponible | Prestado |
| Tercer libro | Disponible | Disponible |
| Primer socio | 0 préstamos | 1 préstamo |
| Segundo socio | 0 préstamos | 0 préstamos |

El préstamo cambia dos atributos que pertenecen a objetos diferentes. Si solo se actualiza al socio, el catálogo seguirá ofreciendo el ejemplar. Si solo se modifica el libro, el registro del socio quedará incompleto.

```java
l2.disponible = false;
s1.librosPrestados = s1.librosPrestados + 1;
```

## 🎤 Pregunta para defender el programa

¿Qué ocurre al introducir `Socio s3 = s1;`? Aparece una variable adicional, pero el número de socios creados sigue siendo dos. Incrementar el contador a través de s3 también cambia el valor que se observa desde s1. Para representar a otra persona habría que crear una instancia independiente.

## Segundo cambio propuesto en las diapositivas

El segundo socio toma el primer libro. Después de este paso cada socio mantiene un préstamo y el tercer libro es el único disponible. La suma de préstamos coincide con la cantidad de ejemplares ocupados.

Una ampliación útil sería intentar prestar otra vez el libro 2. Antes de incrementar cualquier contador habría que comprobar la disponibilidad. Así se podría distinguir una solicitud de préstamo de una operación que realmente se completó.

## 🔗 Para seguir estudiando

[Cinco ejercicios de aplicación](../Ejercicios%20Ape/README.md) · [Programa Biblioteca](../../../../15%20-%20T8%20Programa%20Biblioteca/README.md)

---

[← Anterior](../Clase%20-%202/README.md)　 ·　 [Índice de la unidad](../../../../README.md)　 ·　 [Siguiente →](../Ejercicios%20Ape/README.md)
