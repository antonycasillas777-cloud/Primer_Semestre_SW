[🏠 Unidad 2](../README.md)

# ⚙️ T2.1 · APE 4 · Segunda fase

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>Ocho ejercicios de métodos y argumentos</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>1 archivo</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [Informe_General_APE_4_Ejercicios_Java.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/06%20-%20T2.1%20Fase%202%20Ape%204/Informe_General_APE_4_Ejercicios_Java.pdf) | PDF |

## Qué recibe un método y qué devuelve

La segunda fase estudia ocho ejercicios Java. La pregunta que los conecta es qué necesita saber quien llama al método. Una bienvenida puede imprimir un mensaje y terminar. Un cálculo de inventario debe devolver una cantidad que pueda utilizarse después en una suma o en un informe.

| N.º | Tema | Comprobación |
|---|---|---|
| 1 | Tipo de retorno | El área 13,5 necesita conservar decimales. |
| 2 | Método void | El saludo aparece en consola sin asignar su resultado. |
| 3 | Argumentos | Los valores 4,0 y 5,5 producen 22. |
| 4 | Paso por valor | El entero original mantiene el valor 10. |
| 5 | Varios parámetros | Las tres notas se combinan en una media. |
| 6 | Validación | El método comunica su decisión mediante un booleano. |
| 7 | Clase Producto | El cálculo utiliza atributos de la instancia. |
| 8 | Ejecución desde main | Se crea el producto y se consulta el resultado. |

## 🔍 Del argumento al resultado

En la firma `multiplicar(double x, double y)`, las variables x e y son parámetros. En la llamada `multiplicar(4.0, 5.5)`, los números concretos son argumentos. El valor de retorno permite conservar el producto para otra operación.

```java
double res = miObjeto.multiplicar(4.0, 5.5);
System.out.println(res);
```

La primera instrucción calcula y almacena. La segunda presenta el resultado. Si el método imprimiera directamente y devolviera `void`, la asignación a `res` no sería válida.

## 📦 El inventario como prueba final

Los últimos ejercicios reúnen valores y comportamiento en una instancia. El producto tiene diez unidades a 25,5 cada una. El método obtiene 255 al multiplicar `stock` por `precioUnitario`. Una comprobación adicional consiste en cambiar únicamente las unidades a ocho y volver a llamar al método. El nuevo valor esperado es 204.

La diferencia de 51 equivale a dos unidades. Si la segunda llamada conservara 255, habría que revisar si se modificó el producto correcto o si el método devuelve una constante en vez de utilizar sus atributos.

> [!NOTE]
> Las carpetas del segundo grupo del ZIP de APE 4 deben ejecutarse por separado. Hay programas distintos que declaran una clase llamada `Calculadora`.

## 🔗 Para seguir estudiando

[Clases, objetos y métodos](../01%20-%20SwApe%20Clases%20Objetos%20y%20Metodos/README.md) · [Programa Biblioteca](../15%20-%20T8%20Programa%20Biblioteca/README.md)

---

[← Anterior](../05%20-%20T2%20Fase%201%20Ape%204/README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../09%20-%20T3%20Taller%20Ficheros/README.md)
