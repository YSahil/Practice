int printf(const char *,...);

_Bool prime(int a){
	if ( a == 2) return 1;
	if ( a < 2 ) return 0;
	if ( a%2 == 0) return 0; 
	for ( int i = 3; i*i <= a; i+=2){
		if (a%i ==0 ) return 0;
	return 1;
}




}

int main(void){

	for(int n = 10, curr =3; n; curr += 2)
		if ( prime(curr) && prime (curr + 2))
			printf("%d and %d \n", curr, curr +2), n--;
			
	


}