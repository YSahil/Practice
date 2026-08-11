class BitwiseOperators{
	public static void main(String[] args){
		System.out.println("Bitwise Operators : & | ~");
		
		int a = 17;
		int b = 13;

		System.out.println("Bitwise AND of a and b : " + (a&b));
		System.out.println("Bitwise OR of a and b : " + (a|b));
		System.out.println("Bitwise NOT of a : " + (~a));
		System.out.println("Bitwise NOT of b : " + (~b));

	}
}