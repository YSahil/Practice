int main(void){

struct name{
	char *f , *m ,  *l ;

};

struct test {
		struct name name;
		int roll;
	 	float marks;
		char grades;

	};

	int printf(const char  *, ...);
	printf("size of %zu\n", sizeof (struct test));
		
	struct test var[2];
	
	
		

}