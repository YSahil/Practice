/*
	Implict (Widening) : int -> double
		int n = 15;
		double n2 = n;
	Explict(Narrowing) : double -> int
		int n2 = (int) n1;
*/


class TypeCasting{
	public static void main(String[] args){
		int a = 40;
		float b = 42.2f;
		
		double d = a;
		int e = (int) b; 
		System.out.println("Value of \'a\' and \'b\' : " + a+"  " + b);
		
		System.out.println("After Type Casting : ");
		System.out.println("int (a) -> double (d) : " + d);
		System.out.println("float (b) -> int (e) : " + e);
		
		
	}
}