int printf(const char *, ...);
int scanf(const char *, ...);

int sl(char *str){
	int len = 0 ;
	while(*str++) len++;
	return len;
}



_Bool re(char *a, int b, int c){
	int tolower(int);
	if(b>=c) return 1;
	if(tolower(a[b]) != tolower(a[c])) return 0;
return re(a, b+1, c-1);

}


int main(void){
	char *a = "teet"; 
	int left =0 , right = sl(a) -1 ; 
	
if(re(a, left, right)) printf("The word is a Palandrom\n");
else printf("The word is a not Palandrom\n");

}