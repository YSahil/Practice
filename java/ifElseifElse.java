import java.util.Scanner;

class ifElseifElse{
	public static void main(String[] args){
		Scanner sc = new Scanner(System.in);
	
		System.out.print("Enter the First number : ");
		int a = sc.nextInt();
		
		System.out.print("\nEnter the Second number : ");
		int b = sc.nextInt();
			
		System.out.println("");
		
		if(a > b){
			System.out.println(a + " is Greater than " + b);
		}
		else if(a == b){
			System.out.println(a + " is Equal to " + b);
		}
		else{
			System.out.println(a + " is Lesser than " + b);
		}
		
		sc.close();
	}

}