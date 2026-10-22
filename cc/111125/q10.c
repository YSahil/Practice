int printf(const char *, ...);
int scanf(const char *, ...);


int sl(char *str){
	int len = 0 ;
	while(*str++) len++;
	return len;
}




//_Bool also allowed

_Bool pala(char *str){
	int left  = 0, right = sl(str) -1;
	int tolower(int);
	for (; left < right; left++, right--) if(tolower(str[left]) != tolower(str[right])) return 0;
	return 1;	
	


}


int main(void){

	char *a = "sahas";
//	printf("Enter the string : ");
//   scanf("%c", &a);
	printf("%d\n", sl(a));
	if(pala(a)) printf("The word is a Palandrom\n");
		else  printf("The word is not a Palandrom\n");


}