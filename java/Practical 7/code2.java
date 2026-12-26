// Inheritance (Multiple)
class Student
{	int rollNo = 40;
	String name = "Sahil";

	void displayStudent()
	{	System.out.println("Name : " + name + "\n" + "RollNo: " + rollNo);
	}

}

class Test extends Student
{	int s1 = 80, s2 = 90;
	void displayMarks()
	{	System.out.println("Subject 1 : " + s1 + "\n" + "Subject 2 : " + s2);
	}

}

class Result extends Test
{	void calculateResult()
	{	int total = s1 + s2;
		displayStudent();
		displayMarks();
		System.out.println("Total Marks : "+ total);
	}
}

public class code2
{
	public static void main(String[] args)
	{	Result r = new Result();
		r.calculateResult();
	}
}