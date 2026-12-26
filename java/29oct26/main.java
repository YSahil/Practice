class Student
{	//Private: accessible only inside Student
	private int rollNo;
	private String name;
	
	//Protected: accessible within the package
	protected String department = "Computer Science";
	
	//Default access: accessible within the same package
	String collage = "NIELIT";

	//Static variables: shared by all students 
	static int totalStudents = 0;
	static String university = "NUD";
	
	//Final variable: cannot be reassigned
	final int MAX_MARKS = 100;
	
	//constructor
	Student(int rollNo, String name)
	{	this.rollNo = rollNo;
		this.name = name;
		totalStudents ++;
	}


	public void displayDetails()
	{
		System.out.println(	"Roll No : " 	+ rollNo);
		System.out.println(	"Name	: " 	+ name	);
		System.out.println(	"Department : " + department);
		System.out.println(	"Collage : " 	+ collage);
		System.out.println(	"Max marks:" 	+ MAX_MARKS);	
	}

	
	protected void displayDepartment(){
		System.out.println("Department :" + department);
	}
	

	private void displayPrivateMessage(){
		System.out.println("Student records is confedential");
	}

	//Final methode : cannnot be overridden
	final void displayRules(){
		System.out.println("Student must follow collage rules");
	}
	
	//Satic method : belongs to class
	static void displayTotalStudents(){
		System.out.println("Total Students : " + totalStudents);
	}
	
	///Default access method
	void displayCollage(){
		System.out.println("Collage :"+ collage );
	}
	
}


// Cannot be inherited
final class CollageRules{
	void showRules(){
		System.out.println("Attendence is compulsary");
	}	
}

public class main
{
	public static void main(String[] args){
		Student s1 = new Student(222, "Akshay");
		Student s2 = new Student(220, "Sahil" );

		System.out.println("----------Student 1------------");
		s1.displayDetails();
		s1.displayRules();
		
		System.out.println("\n----------Student 2------------");
		s2.displayDetails();
		s2.displayRules();

		System.out.println();
		Student.displayTotalStudents();
		
		s1.displayDepartment();
		s1.displayCollage();
	
		CollageRules rules = new CollageRules();
		rules.showRules();
/*		//These cause compilation errors
		s1.rollNo = 185;
		s1.displayPrivateMessage();
		s1.MAX_MARKS = 95;


*/



	}
}