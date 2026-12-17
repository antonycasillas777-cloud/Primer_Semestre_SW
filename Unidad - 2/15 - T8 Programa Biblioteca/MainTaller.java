package Biblioteca;

class Libro {
    private String nombre;

    public String getNombre() {
        return nombre;
    }

    public void setNombre(String nombre) {
        this.nombre = nombre;
    }
}

class Biblioteca {
    private String nombre;
    private Libro libro;

    //Getters y Setters
    public String getNombre() {
        return nombre;}

    public void setNombre(String nombre) {
        this.nombre = nombre;}

    public Libro getLibro() {
        return libro;}

    public void setLibro(Libro libro) {
        this.libro = libro;}
}

//Main para ejecucion y creacion de codigo
public class MainTaller {
    public static void main(String[] args) {
        //Creacion del objeto "b" para asignar un nombre a la biblioteca
        Biblioteca b = new Biblioteca();
        b.setNombre("Biblioteca UTA");

        //Creacion de los libros mediente el molde Libro
        Libro l1 = new Libro();
        l1.setNombre("El Principito");

        Libro l2 = new Libro();
        l2.setNombre("Don Quijote");

        Libro l3 = new Libro();
        l3.setNombre("Cien años de soledad");

        Libro l4 = new Libro();
        l4.setNombre("Romeo y Julieta");

        Libro l5 = new Libro();
        l5.setNombre("La Odisea");

        Libro l6 = new Libro();
        l6.setNombre("El Hobbit");

        Libro l7 = new Libro();
        l7.setNombre("1984");

        Libro l8 = new Libro();
        l8.setNombre("Orgullo y prejuicio");

        Libro l9 = new Libro();
        l9.setNombre("Alicia en el país de las maravillas");

        Libro l10 = new Libro();
        l10.setNombre("Crimen y castigo");

        //Impresion de los libros
        System.out.println("Biblioteca: " + b.getNombre());
        System.out.println("Libro 1: " + l1.getNombre());
        System.out.println("Libro 2: " + l2.getNombre());
        System.out.println("Libro 3: " + l3.getNombre());
        System.out.println("Libro 4: " + l4.getNombre());
        System.out.println("Libro 5: " + l5.getNombre());
        System.out.println("Libro 6: " + l6.getNombre());
        System.out.println("Libro 7: " + l7.getNombre());
        System.out.println("Libro 8: " + l8.getNombre());
        System.out.println("Libro 9: " + l9.getNombre());
        System.out.println("Libro 10: " + l10.getNombre());
    }
}