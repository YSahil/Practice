int printf(const char *, ...);
int main(void){

union split{
	int n;
	char bytes[4];

};

union split a ={625};
int j = 100; 


while(j--){
printf("\nsize of %zu\n", sizeof (union split));

	printf("address of num = %p\n", &a.n);
	printf("address of bytes =  %p\n", &a.bytes);

printf("Bytes are %d %d %d %d\n", a.bytes[0], a.bytes[1], a.bytes[2], a.bytes[3]);

}
}