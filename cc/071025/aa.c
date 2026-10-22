
int printf(const char *, ...);

int main(void){
	double size = 40;
	char unit = 'M';
	switch(unit){
		case 'T' : size*=1000./1024;
		case 'G' : size*=1000./1024;
		case 'M' : size*=1000./1024;
		case 'K' : size*=1000./1024;
	} 
	printf("The size in %ciB is %f\n", unit, size);
}