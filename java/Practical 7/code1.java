// Inheritence (Single)

class Person
{	String name = "Akshay";
	int age = 17;

	void displayPerson()
	{	System.out.println("Name : " + name + "\n" + "Age : " + age);
	}
}

class Student extends Person 
{	int rollNo = 42;
	
	void displayStudent()
	{	displayPerson();
		System.out.println("RollNo : " + rollNo);
	}
}

public class code1
{	public static void main(String[] args)
	{	Student s = new Student();
		s.displayStudent();
	}

}