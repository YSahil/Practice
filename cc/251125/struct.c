int main(void){

struct test {

		int roll;
	// 1. 	double marks;
		char grades;

	};

	int printf(const char  *, ...);
	printf("size of %zu\n", sizeof (struct test));
		
	 struct test var[2];
	
	printf("address of roll = %p\n", &var[0].roll);
	printf("address of marks =  %p\n", &var[0].grades);
	printf("address of next roll = %p\n", &var[1].roll);

		

}