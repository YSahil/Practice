// Only works for ASCII



int printf(const char *, ...);



	int l(char *s){
		int len =0;
		while(*s++) len++;
	return len;

}

int main(void){

	char s[] = "ExAmPlE";

	int len=l(s);
	for(int i=0; i<len ; i++){
		//tolower
		if(s[i] >= 'a' && s[i] <= 'z') s[i] = s[i] - ('a'-'A');
		//toUpper
			else if(s[i] >= 'A' && s[i]<= 'Z') s[i] = s[i] + ('a'-'A');
	}
	printf("%s\n", s);
}




//   for (;s[i];) ///works