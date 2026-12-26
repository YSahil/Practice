class Person
{	Person() {
		System.out.println("Person Constructor");
	}
}

class Employee extends Person
{	Employee() {
		super();
		System.out.println("Employee Constructor");
	}
}


class Manager extends Employee
{	Manager() {
		super();
		System.out.println("Manager Constructor");
	}
}

public class code6
{	public static void main(String[] args){
		Manager m = new Manager();
	}
}