![Historia clínica electrónica](./portada.svg)

[← Unidad 1](../README.md)

# P01 · 🏥 Historia clínica electrónica

El documento integrado, versión 8, especifica un sistema de historia clínica electrónica para una clínica o consultorio. Está en revisión y aprobación.

## Qué debe resolver el sistema para una clínica

La especificación plantea que una clínica pueda seguir trabajando aunque pierda temporalmente la conexión. La aplicación de escritorio conserva la operación local y la web administrativa permite supervisar funciones de gestión. La separación introduce una dificultad central. Cuando vuelve la red es necesario reconciliar los cambios sin duplicar expedientes ni perder la autoría de una modificación.

El registro de pacientes incluye la identificación y la detección de posibles duplicados. El documento contempla una identidad provisional justificada cuando faltan datos. Esa situación requiere distinguir un dato desconocido de uno inventado. También obliga a prever cómo se vinculará la información posterior sin crear una segunda historia para la misma persona.

## La diferencia entre sincronizar, auditar y respaldar

La sincronización permite que los cambios lleguen a los componentes correspondientes. La auditoría conserva evidencia de las acciones realizadas y de su responsable. Un respaldo permite recuperar información a partir de una copia independiente. Estas tres funciones resuelven incidentes distintos. Si un cambio incorrecto se sincroniza en todos los equipos, disponer de varias copias actualizadas con el mismo error no garantiza recuperar el estado anterior.

La especificación incorpora permisos individuales y supervisión administrativa. Una prueba de revisión debería comprobar tanto la acción que se autoriza como la información que queda visible después. Para un ejemplo académico pueden emplearse perfiles y registros ficticios. La observación relevante es qué puede consultar o modificar cada perfil y qué rastro queda de esa operación.

## Plan de trabajo por sprint

El calendario de la versión 8 asigna seis periodos de trabajo. La última columna propone cómo revisar el avance de cada etapa. Las fechas pertenecen al plan académico de 2026.

| Sprint | Periodo | Alcance previsto | Pregunta para la revisión |
|---|---|---|---|
| 1 | 5–9 de octubre | Base verificable | ¿Se puede reproducir la instalación de partida? |
| 2 | 12–23 de octubre | Operación diaria | ¿Puede completarse una tarea habitual con el perfil correspondiente? |
| 3 | 26 de octubre–6 de noviembre | Registro clínico | ¿Se mantiene la relación entre la persona y sus registros? |
| 4 | 9–20 de noviembre | Robustez | ¿Qué ocurre al interrumpir una operación y reanudarla? |
| 5 | 23–27 de noviembre | Web integrada | ¿Qué datos necesita realmente el perfil administrativo? |
| 6 | 30 de noviembre–2 de diciembre | Aceptación | ¿Qué evidencia muestra que se cumplieron los criterios acordados? |

### Cómo pasar de una historia de usuario a una prueba

La historia describe una necesidad de una persona con un rol determinado. El criterio de aceptación concreta qué resultado permitiría reconocer que esa necesidad se resolvió. El sprint ubica el trabajo dentro del calendario. La evidencia de prueba permite comparar lo que se esperaba con lo que ocurrió.

Como ejemplo de revisión, se puede preparar una ficha ficticia en un equipo sin conexión, guardar una modificación y recuperar la red. La revisión comprobaría que el cambio se conserva, que aparece una sola vez y que puede identificarse al responsable. Después se repetiría la consulta con un perfil sin permiso para verificar el límite de acceso. Este recorrido es una propuesta de evaluación. El PDF documenta el diseño previsto y no aporta por sí solo el resultado de esa ejecución.


## 🩺 Del requisito a la prueba

| Componente | Función prevista | Pregunta de revisión |
|---|---|---|
| Escritorio Windows | Operación local sin internet | ¿Qué tareas deben seguir disponibles sin conexión? |
| Web administrativa | Administración y sincronización controlada | ¿Cómo se confirma que un cambio llegó al otro sistema? |
| Perfiles y permisos | Delimitar acciones por usuario | ¿Qué ocurre si un perfil intenta una acción sin permiso? |
| Trazabilidad | Registrar las acciones realizadas | ¿Cómo se identifica al responsable de un cambio? |

## 📋 Lectura por sprint

Escoge un requisito funcional, busca su versión prevista y localiza el sprint correspondiente. Anota qué evidencia permitiría aceptar la entrega. Para ensayar el recorrido, utiliza datos ficticios.

> La carpeta contiene la especificación. El documento no certifica cumplimiento ni autoriza el uso clínico en producción.

## 💡 ¿Cómo convertir la operación sin conexión en una prueba de aceptación?

<details>
<summary>Ver explicación</summary>

Con datos ficticios, registra un cambio local sin red, recupera la conexión y revisa que la sincronización lo refleje una sola vez. Es una propuesta de prueba para discutir durante la revisión.

</details>

## 📎 Material original en GitHub

- [P01.ProyectoIntegrador.pdf](https://github.com/antonycasillas777-cloud/Primer_Semestre_SW/blob/main/Unidad%20-%201/11%20-%20P01%20Proyecto%20Integrador/P01.ProyectoIntegrador.pdf)


---

[◀ Anterior](../10%20-%20T7%20Participacion%20en%20Clase/README.md)　 ·　 [🏠 Índice](../README.md)　 ·　 [Siguiente ▶](../README.md)
