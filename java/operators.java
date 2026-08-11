import java.util.Scanner;
class ari{
	public static void main(String[] args){
		Scanner sc = new Scanner(System.in);
		System.out.print("Enter the operation : ");
		String opera = sc.nextLine();
		
		System.out.print("Enter the first operand : ");
		int a1 = sc.nextInt();

		System.out.print("Enter the second operand : ");
		int a2 = sc.nextInt();
		
		if(opera.equals("+")){
			int ans = a1 + a2 ;
			System.out.println(a1 + " " + opera + " " + a2 + " = " + ans);
		}
		else if(opera.equals("-")){
			int ans = a1 - a2;
			System.out.println(a1 + " " + opera + " " + a2 + " = " + ans);
		}
		else if(opera.equals("*")){
			int ans = a1 * a2;
			System.out.println(a1 + " " + opera + " " + a2 + " = " + ans);
		}
		else if(opera.equals("/")){
			float ans = a1 / a2;
			System.out.println(a1 + " " + opera + " " + a2 + " = " + ans);
		}
		else if(opera.equals("%")){
			int ans = a1 % a2;
			System.out.println(a1 + " " + opera + " " + a2 + " = " + ans);
		}
		else{
			System.out.println("Invalid Operation");
		}
		
		sc.close();
}}

class relational{
	
	}