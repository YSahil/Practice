class ConditionalOperators{
	public static void main(String[] args){
		boolean age = true;
		boolean educated = false;
		
		System.out.println("Logical Operators : ||   &&   !");
		if(age || educated){
			System.out.println("You are allowed to election");
		}
		
		if(age && educated){
			System.out.println("You are allowed to get a job");
		}
		
		if(!age){
			System.out.println("Buy some Complain : ");
		}
		if(!educated){
			System.out.println("GO TO SCHOOL");
		}
		
		if(!age && !educated){
			System.out.println("Go Watch CARTOONS");
		}
		
	}

}