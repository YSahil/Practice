int printf(const char *, ...);

int  main(void){
float n =72;
char c = 'M';
double fin  =0 , const1 = 1000/1024.0;

switch(c){
	case 'T' : fin = const1 *n;
	case 'G' : fin = const1*n;
	case 'M' : fin = const1 *n;
	case 'K' : fin = const1 *n;

}

printf("%f", fin);

}