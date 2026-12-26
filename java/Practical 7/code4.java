// Dynamic Method Dispatch
class Bank
{	void getInterestRate()
	{	System.out.println("General intrest rate : 9%");
	}
}

class SBI extends Bank
{	@Override
	void getInterestRate()
	{	System.out.println("SBI intrest rate : 7%");
	}
}

class HDFC extends Bank
{	@Override 
	void getInterestRate()
	{	System.out.println("HDFC intrest rate : 7.5%");
	}
}

public class code4
{	public static void main(String[] args)
	{	Bank b;
		b = new SBI();
		b.getInterestRate();

		b = new HDFC();
		b.getInterestRate();
	}	
}