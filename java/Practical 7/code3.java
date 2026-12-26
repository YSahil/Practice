// Class Overriding

class Employee
{	void calculateSalary()
	{	System.out.println("Employee salary is 20,000");
	}
}

class Manager extends Employee
{	@Override
	void calculateSalary()
	{	System.out.println("Manager salary is 50,000");
	}
}

class Developer extends Employee
{	@Override 
	void calculateSalary()
	{	System.out.println("Developer salary is 40,000");
	}
}

public class code3
{	public static void main(String[] args)
	{	Manager m = new Manager();
		Developer d = new Developer();
		
		m.calculateSalary();
		d.calculateSalary();

	}
}