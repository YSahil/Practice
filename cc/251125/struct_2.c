struct name{
	char *f , *m ,  *l ;

};


struct test {
		struct name name;
		int roll;
	 	float marks;
		char grade;

	};
typedef struct test stu;





int main(void){


	




	int printf(const char  *, ...);
// printf("size of %zu\n", sizeof (struct test));
		
//  stu var[2];


	stu var1 = {"Garvit", " ", "Agarwal" , 32, 17, 'B'};
	stu var2 = {"Sahil", " ", "Yadav" , 40, 15, 'C'};
/*
	printf("Student Details : \nName : %s%s%s\nRoll no : %d\nMarks : %f\nGrade : %c\n", 
				var1.name.f, var1.name.m,var1.name.l, var1.roll, var1.marks, var1.grade);

	printf("Student Details : \nName : %s%s%s\nRoll no : %d\nMarks : %f\nGrade : %c\n", 
				var2.name.f, var2.name.m,var2.name.l, var2.roll, var2.marks, var2.grade);
	
*/
}