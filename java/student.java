class student{
	String name;
	int marks;
	
	student (String name, int marks){
		this.name = name;	
		this.marks = marks;
	}
	
	void compareMarks(student s){
		if(this.marks > s.marks)  	System.out.println(this.name + " has more marks");
		else if(this.marks == s.marks) 	System.out.println("Both have same marks");
		else 				System.out.println(s.name + " has more marks");	
	}

	public static void main(String[] args){
		student s1 = new student("Akshay", 98);
		student s2 = new student("Sahil" , 99);

		s1.compareMarks(s2);
		// s2.compareMarks(s1);
		
	}
}