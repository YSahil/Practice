// Super term
class Vehicle {
String brand = "Toyota" ;
	Vehicle(){
	System.out.println ("Vehicle constructor called") ;
	}
	void display(){
	System.out.println ("This is a vehicle") ;
}}


class Car extends Vehicle {
	String brand = "Fortuner";
	
	Car(){	super() ;
		System.out.println ("Car constructor called") ;
	}

	void show ( ) {
	System.out.println ("Child brand: " + brand);
	System.out.println("Parent brand: " + super.brand); 
	}}

public class code5 {
public static void main (String[] args){
Car c =  new Car ( ) ;
c.show ( ) ;

}}