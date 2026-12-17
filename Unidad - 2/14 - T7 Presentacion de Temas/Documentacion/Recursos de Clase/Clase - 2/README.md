[🏠 Unidad 2](../../../../README.md) › [Presentación de temas](../../../README.md) › [Preparación de la exposición](../../README.md) › [Recursos de clase](../README.md)

# 🧱 T7 · Clase 2 · Clases, objetos y referencias

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Estado, comportamiento e identidad</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>2 archivos</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Diapositivas_Clase2_Java.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%202/Diapositivas_Clase2_Java.pdf) | PDF |
| [Material_Clase2_POO.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%202/Material_Clase2_POO.pdf) | PDF |

## Qué distingue una clase de sus instancias

La segunda sesión propone objetos cotidianos para estudiar tres ideas. El **estado** indica qué datos guarda el objeto en este momento. El **comportamiento** describe las acciones que puede realizar. La **identidad** permite distinguir dos instancias aunque tengan exactamente los mismos valores.

| Concepto | Ejemplo con un celular |
|---|---|
| Clase | La definición `Celular` establece qué atributos y métodos tendrá cada instancia. |
| Atributo | La marca pertenece al estado del celular. |
| Instancia | Cada ejecución de `new Celular()` construye un objeto. |
| Referencia | Una variable permite acceder a una instancia. |
| Método | Una operación puede consultar o modificar su estado. |

## 🔗 Dos objetos y tres referencias

En este ejemplo de apoyo, la clase dispone de un atributo de texto llamado marca.

```java
Celular a = new Celular();
a.marca = "Samsung";
Celular b = a;
Celular c = new Celular();
c.marca = "Samsung";
b.marca = "Motorola";
```

| Variable | Objeto señalado | Marca final |
|---|---|---|
| a | Primero | Motorola |
| b | Primero | Motorola |
| c | Segundo | Samsung |

La clave está en identificar dónde se crea una instancia. La asignación de b copia una referencia. La creación de c reserva otro objeto, aunque inicialmente reciba la misma marca. El cambio desde b permite observar esta diferencia.

## 🧱 Los cuatro pilares en un ejemplo de biblioteca

- **Abstracción.** Elegir título y disponibilidad porque son necesarios para prestar un ejemplar.
- **Encapsulamiento.** Dejar que un método controle cuándo cambia la disponibilidad.
- **Herencia.** En una posible ampliación, un libro y una revista podrían compartir características de una clase de material bibliográfico.
- **Polimorfismo.** Cada tipo de material podría calcular su plazo de devolución con una implementación propia.

Las dos últimas ideas plantean extensiones para discutir en clase. El reto de la siguiente sesión puede resolverse con instancias y referencias sin construir esa jerarquía.

## 🔗 Para seguir estudiando

[Biblioteca del curso](../Clase%20-%203/README.md) · [Actividad asincrónica](../../../../04%20-%20T1%20Actividad%20Asincronica/README.md)

---

[← Anterior](../Clase%20-%201/README.md)　 ·　 [Índice de la unidad](../../../../README.md)　 ·　 [Siguiente →](../Clase%20-%203/README.md)
