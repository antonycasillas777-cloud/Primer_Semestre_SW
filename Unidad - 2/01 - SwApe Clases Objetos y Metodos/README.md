[🏠 Unidad 2](../README.md)

# 🧩 APE 4 · Clases, objetos y métodos

<table>
<tr>
<td width="50%" align="center" valign="top"><strong>📘 Unidad 2</strong><br>18 ejercicios de Java en tres grupos</td>
<td width="50%" align="center" valign="top"><strong>📁 Material</strong><br>2 archivos</td>
</tr>
</table>


| Material original | Formato |
|---|:---:|
| [APE4 - Ejercicios_Java.zip](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/01%20-%20SwApe%20Clases%20Objetos%20y%20Metodos/APE4%20-%20Ejercicios_Java.zip) | ZIP |
| [APE4_Grupo1_Clases_Objetos_Metodos.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/52f383811a2f87d7501d16f59e4d6ec4e17bdc1d/Unidad%20-%202/01%20-%20SwApe%20Clases%20Objetos%20y%20Metodos/APE4_Grupo1_Clases_Objetos_Metodos.pdf) | PDF |

## ¿Qué cambia al reunir datos y acciones en una clase?

En una tienda, el precio de un cuaderno y las unidades disponibles describen al mismo producto. Si se venden tres unidades, debe cambiar su existencia y conservarse su precio. La práctica usa esta idea para pasar de variables aisladas a objetos que reúnen información y operaciones.

El ZIP organiza los ejercicios en **tres grupos de trabajo**. En el primero se modelan situaciones cotidianas. En el segundo se estudia qué entra y qué sale de un método. En el tercero, un objeto recibe a otro como parámetro o conserva una referencia a él. Los 18 programas tienen su propio punto de entrada.

## 🧩 Los 18 ejercicios


### Grupo 1 · Casos de la vida real

| Ejercicio | Clase principal | Resultado comprobado |
|---|---|---|
| 01 · Notas del curso | `NotasCurso` | Tres estudiantes aprobados |
| 02 · Inventario de una tienda | `InventarioTienda` | Inventario de $54,25 |
| 03 · Veterinaria | `Veterinaria` | La edad pasa de 4 a 5 |
| 04 · Cuenta de ahorro | `CuentaAhorro` | Metas en seis y tres meses |
| 05 · Biblioteca | `Biblioteca` | Un ejemplar disponible |

### Grupo 2 · Fundamentos de métodos

| Ejercicio | Clase principal | Resultado comprobado |
|---|---|---|
| 01 · Tipos de retorno | `Area` | Área de 13,5 |
| 02 · Metodos void | `Bienvenida` | Saludo personalizado |
| 03 · Parametros y argumentos | `Calculadora` | Producto de 22,0 |
| 04 · Paso por valor | `PasoPorValor` | El entero conserva 10 |
| 05 · Calcular promedio | `Calculadora` | Promedio de 9,0 |
| 06 · Validar edad | `ValidacionEdad` | La validación devuelve true |
| 07 · Clase Producto | `Producto` | Inventario de 255,0 |
| 08 · Instanciacion en el main | `Principal` | Total de 255,0 |

### Grupo 3 · Objetos que colaboran

| Ejercicio | Clase principal | Resultado comprobado |
|---|---|---|
| 01 · Libro y Autor | `MainEj1` | Se muestra el autor asociado |
| 02 · Rectangulo | `MainEj2` | Área 25 y perímetro 20 |
| 03 · Producto y Venta | `MainEj3` | Quedan siete unidades y se rechaza una venta |
| 04 · Transferencias | `MainEj4` | Saldos de $70 y $80 |
| 05 · Prestamo de libros | `MainEj5` | Se rechaza el segundo préstamo |


## 🔬 Dos referencias y una sola mascota

En Veterinaria, una instancia empieza con cuatro años. Al asignar `m4 = m1`, ambas variables se refieren a la misma mascota. Actualizar la edad mediante `m4` cambia el valor que se observa desde `m1`.

| Operación | Edad desde m1 | Edad desde m4 | Objetos implicados |
|---|---:|---:|---:|
| Antes de la asignación | 4 | Sin asignar | 1 |
| Copiar la referencia | 4 | 4 | 1 |
| Incrementar desde m4 | 5 | 5 | 1 |

La diferencia con el ejercicio de paso por valor está en **qué se copia**. Al pasar un entero se copia su valor numérico. Al pasar una referencia también se copia un valor, pero esa copia permite acceder al objeto original. Por eso un método puede modificar los atributos de la instancia que recibió.

## 🔄 Cuando dos objetos colaboran

El cuarto ejercicio del tercer grupo realiza una transferencia simulada. La primera cuenta comienza con $100 y la segunda con $50. El método comprueba el importe y los fondos antes de alterar cualquiera de los saldos.

```java
if (monto > 0 && saldo >= monto) {
    saldo = saldo - monto;
    destino.saldo = destino.saldo + monto;
}
```

| Intento | Origen | Destino | Suma |
|---|---:|---:|---:|
| Estado inicial | $100 | $50 | $150 |
| Transferir $30 | $70 | $80 | $150 |
| Intentar transferir $200 | $70 | $80 | $150 |

El segundo intento permite comprobar la rama de rechazo. La suma se conserva en ambas operaciones, pero solo la primera cambia los saldos individuales. Revisar únicamente la suma tampoco detectaría una transferencia que jamás se aplicó.

## 💻 Cómo reproducir un ejercicio

Descomprime el ZIP y abre una terminal en la carpeta del ejercicio elegido. Por ejemplo, para la transferencia entra en el grupo 3, ejercicio 04, y ejecuta con JDK 21.

```sh
java MainEj4.java
```

Cada carpeta se compiló por separado. Hay nombres repetidos, como `Calculadora`, que representarían clases duplicadas si se juntaran todos los fuentes en un solo paquete. Las salidas siguientes corresponden a las ejecuciones de esta revisión.

<details>
<summary><strong>▶ Grupo 1 · 5 salidas de consola</strong></summary>


**01 · NotasCurso.java**

```text
Valeria Castro : 8.83 Aprobado
Javier Yanez : 5.17 Supletorio
Gabriela Nunez : 4.17 Reprobado
Kevin Moreta : 7.0 Aprobado
Lucia Haro : 7.17 Aprobado
==============================
Total de aprobados: 3
```

**02 · InventarioTienda.java**

```text
>> Lista de productos
Cuaderno : 2.5
Esfero : 0.6
Borrador : 0.35
Carpeta : 1.75

Venta: 3 unidades de Esfero
Venta: 3 unidades de Borrador

>> Estado del stock
Cuaderno : 2.5 (quedan 12)
Esfero : 0.6 (quedan 27)
Borrador : 0.35 (quedan 3) -> Reponer
Carpeta : 1.75 (quedan 4) -> Reponer

Valor total del inventario: $54.25
```

**03 · Veterinaria.java**

```text
Registro de mascotas (peso en kg)
Toby : Perro : 22.3   <-- Revisar peso
Nala : Gato : 3.8
Coco : Conejo : 1.9

m1.edad al inicio = 4
m1.edad luego de modificar m4 = 5
```

**04 · CuentaAhorro.java**

```text
Ahorro de Sofia Guaman (inicia con 200.0)
  Mes 1 -> Sofia Guaman : 250.0
  Mes 2 -> Sofia Guaman : 300.0
  Mes 3 -> Sofia Guaman : 350.0
  Mes 4 -> Sofia Guaman : 400.0
  Mes 5 -> Sofia Guaman : 450.0
  Mes 6 -> Sofia Guaman : 500.0
Ahorro de Mateo Lema (inicia con 350.0)
  Mes 1 -> Mateo Lema : 400.0
  Mes 2 -> Mateo Lema : 450.0
  Mes 3 -> Mateo Lema : 500.0

Resumen:
Sofia Guaman llego a la meta en 6 meses
Mateo Lema llego a la meta en 3 meses
```

**05 · Biblioteca.java**

```text
*** Estado de los libros ***
El Alquimista : Prestado
Rayuela : Prestado
Ficciones : Prestado
Pedro Paramo : Disponible
*** Socios ***
Camila Ortiz : 2
Diego Pilco : 1
Quedan 1 libro(s) disponible(s)
```


</details>

<details>
<summary><strong>▶ Grupo 2 · 8 salidas de consola</strong></summary>


**01 · Area.java**

```text
El área es: 13.5
```

**02 · Bienvenida.java**

```text
Hola Antony, tienes 19 años. ¡Bienvenido al sistema!
```

**03 · Calculadora.java**

```text
Resultado: 22.0
```

**04 · PasoPorValor.java**

```text
10
```

**05 · Calculadora.java**

```text
Promedio: 9.0
```

**06 · ValidacionEdad.java**

```text
Edad válida: true
```

**07 · Producto.java**

```text
Valor del inventario: 255.0
```

**08 · Principal.java**

```text
Total del inventario: 255.0
```


</details>

<details>
<summary><strong>▶ Grupo 3 · 5 salidas de consola</strong></summary>


**01 · MainEj1.java**

```text
Titulo: Cien años de soledad
Año: 1967
Autor: Gabriel Garcia Marquez

Titulo: Don Quijote
Año: 1605
Autor: Miguel de Cervantes
```

**02 · MainEj2.java**

```text
Rectangulo de 4.0 x 6.0
Area: 24.0
Perimetro: 20.0
Es cuadrado: false

Rectangulo de 5.0 x 5.0
Area: 25.0
Perimetro: 20.0
Es cuadrado: true
```

**03 · MainEj3.java**

```text
Total a pagar: $45.0
Producto: Teclado
Precio: $15.0
Stock: 7

Stock insuficiente.
```

**04 · MainEj4.java**

```text
Transferencia exitosa.

Transferencia fallida: fondos insuficientes o monto invalido.

Titular: Carlos
Saldo: $70.0
Titular: Pedro
Saldo: $80.0
```

**05 · MainEj5.java**

```text
Prestamo registrado correctamente.
Usuario: Carlos
Libro: Java para principiantes

El libro no esta disponible para Maria
```


</details>



## 🔗 Para seguir estudiando

[APE 4 · Primera fase](../05%20-%20T2%20Fase%201%20Ape%204/README.md) · [APE 4 · Segunda fase](../06%20-%20T2.1%20Fase%202%20Ape%204/README.md) · [Programa Biblioteca](../15%20-%20T8%20Programa%20Biblioteca/README.md)

---

[← Anterior](../README.md)　 ·　 [Índice de la unidad](../README.md)　 ·　 [Siguiente →](../02%20-%20SwApe%20Creacion%20Ficheros/README.md)
