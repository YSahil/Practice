
int printf(const char *, ...);
int scanf(const char *, ...);
int main(void){
	double size;
	char unit;
	printf("Write the size with unit(K/M/G/T): ");
	scanf("%lf %c",&size ,&unit);
	switch(unit){

		case 't' : case 'T' : size*=1000./1024;
		case 'g' : case 'G' : size*=1000./1024;
		case 'm' : case 'M' : size*=1000./1024;
		case 'k' : case 'K' : size*=1000./1024;
	} 
	printf("The size in %ciB is %f\n", unit, size);
}