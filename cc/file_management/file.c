#include<stdio.h>


int main(void){
/*
	int num ;
	printf("Enter a value : ");

	scanf("%d", &num);

	printf("\n You have entered : %d", num);
*/




FILE *in = fopen("test.txt", "rb");


int c;
while((c=fgetc(in)) != EOF) printf("%d\n", c);
}




