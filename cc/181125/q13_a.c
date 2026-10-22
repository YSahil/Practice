int printf(const char *,...);
int scanf(const char *,...);
int main(void){

int num =0;
printf("Enter the number : ");
scanf("%d", &num);

while(num != 1){
	printf("%d\n",num);

	if( num % 2) num = 3*num + 1;
	else num /= 2;


}
printf("1\n");


}

