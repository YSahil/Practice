int printf(const char *,...);
int scanf(const char *,...);

int collatz(int a){
	if(a==1) {printf("1"); return 1;}

	if(a%2) { 
		a = 3*a+1; 
		printf("%d\n", a); 
		collatz(a);
	} 

	else{
		a = a/2; 
		printf("%d\n", a); 
		collatz(a);

	}

}


int main(void){

int num =0;
printf("Enter the number : ");
scanf("%d", &num);

collatz(num);


}







