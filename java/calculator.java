class calculator{
	int add(int a, int b)			{	return a+b;	}
	int add(int a, int b, int c) 		{	return a+b+c;	}
	double add(double a, double b)		{	return a+b;	}

	int sub(int a, int b)			{	return a-b;	}
	int sub(int a, int b, int c) 		{	return a-b-c;	}
	double sub(double a, double b)		{	return a-b;	}

	double mul(double a, double b)		{	return a*b;	}
	double mul(double a, double b,double c)	{	return a*b*c;	}
	
	double div(double a, double b)		{	return a/b;	}

	

	public static void main(String[] args){
		calculator c = new calculator();
	
		System.out.println(c.add(20, 20));
		System.out.println(c.add(110, 99, 11));
		System.out.println(c.add(5.1, 4.08));	

		System.out.println(c.sub(20, 20));
		System.out.println(c.sub(110, 99, 11));
		System.out.println(c.sub(5.1, 4.08));
	
		System.out.println(c.mul(20, 20));
		System.out.println(c.mul(110, 99, 11));
	
		System.out.println(c.div(5.1, 4.08));
		System.out.println(c.div(5, 4));

		}


}