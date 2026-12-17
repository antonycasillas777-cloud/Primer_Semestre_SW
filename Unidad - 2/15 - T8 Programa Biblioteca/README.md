[🏠 Unidad 2](../README.md)

# 📚 T8 · Programa Biblioteca

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Diez instancias y una referencia sin asignar</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [MainTaller.java](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/15%20-%20T8%20Programa%20Biblioteca/MainTaller.java) | JAVA |

## ¿Dónde están los diez libros?

El taller crea una biblioteca llamada **Biblioteca UTA** y diez instancias de `Libro`. Al ejecutar el programa aparecen diez títulos. La pregunta interesante es qué parte del código recuerda esos títulos y cómo puede volver a consultarlos.

El archivo `MainTaller.java` pertenece al paquete `Biblioteca` y contiene tres clases. Solo `MainTaller` está declarada como clase pública. Ese es el nombre que debe coincidir con el archivo fuente.

| Clase | Datos o responsabilidad | Métodos relevantes |
|---|---|---|
| Libro | Guarda el nombre de un ejemplar. | `setNombre` y `getNombre` |
| Biblioteca | Contiene un nombre y una referencia de tipo Libro. | `setLibro`, `getLibro` y métodos de nombre |
| MainTaller | Crea los objetos y muestra los títulos. | `main` |

## 🔐 Qué hacen los métodos de acceso

El atributo `nombre` se declara privado. Para escribir y leer el título se utilizan métodos públicos. En la asignación `this.nombre = nombre;`, la expresión de la izquierda señala el atributo de la instancia actual y la de la derecha identifica el parámetro recibido.

```java
Libro l1 = new Libro();
l1.setNombre("El Principito");
```

La llamada crea un vínculo entre el título y el primer libro. Al crear `l2` mediante otro `new`, el segundo título se guarda en un objeto diferente. Cambiar uno de los nombres permite comprobar que las dos instancias conservan información independiente.

## 🧩 Qué mantiene cada referencia

| Variable | Objeto al que permite acceder | Valor observado |
|---|---|---|
| `b` | Biblioteca | Biblioteca UTA |
| `l1` | Primer libro | El Principito |
| `l2` | Segundo libro | Don Quijote |
| `l10` | Décimo libro | Crimen y castigo |
| `b.getLibro()` | Campo libro de la biblioteca | `null` en el código actual |

Las impresiones consultan directamente `l1.getNombre()`, `l2.getNombre()` y así sucesivamente. En el método principal no se llama a `b.setLibro(...)`. El campo de la biblioteca queda sin asignar, aunque los diez libros existen dentro de la ejecución de `main`.

## 💻 Ejecución comprobada

Desde la carpeta que contiene el archivo, con JDK 21, se puede compilar y ejecutar con estos comandos.

```sh
javac -encoding UTF-8 -d . MainTaller.java
java Biblioteca.MainTaller
```

La opción `-d .` sitúa las clases en la estructura de directorios correspondiente al paquete. Se ejecuta el nombre completo de la clase, incluido el prefijo `Biblioteca`.

```text
Biblioteca: Biblioteca UTA
Libro 1: El Principito
Libro 2: Don Quijote
Libro 3: Cien años de soledad
Libro 4: Romeo y Julieta
Libro 5: La Odisea
Libro 6: El Hobbit
Libro 7: 1984
Libro 8: Orgullo y prejuicio
Libro 9: Alicia en el país de las maravillas
Libro 10: Crimen y castigo
```

## 🧪 Dos preguntas para ampliar el taller

**¿Qué pasaría al llamar primero a `b.setLibro(l1)` y después a `b.setLibro(l2)`?** La segunda llamada reemplazaría la referencia anterior. El primer libro seguiría accesible desde l1. Consultar el campo de la biblioteca devolvería el segundo.

**¿Cómo podría la biblioteca recordar los diez libros?** Una ampliación posible sería conservar un arreglo de diez referencias dentro de la clase y recorrerlo al mostrar el catálogo. Para aceptar una cantidad variable de libros se podría emplear una lista. Esta modificación exigiría definir qué hacer al agregar un ejemplar repetido o al consultar un catálogo vacío.

La guía describe el programa tal como se encuentra en el repositorio. El arreglo y la lista son propuestas para continuar la práctica.

## 🔗 Para seguir estudiando

[Biblioteca del curso](../14%20-%20T7%20Presentacion%20de%20Temas/Documentacion/Recursos%20de%20Clase/Clase%20-%203/README.md) · [Clases, objetos y métodos](../01%20-%20SwApe%20Clases%20Objetos%20y%20Metodos/README.md)

---

[← Anterior](../14%20-%20T7%20Presentacion%20de%20Temas/Resultados/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../16%20-%20P02%20Proyecto%20Final/README.md)
