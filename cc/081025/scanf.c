int printf(const char *,...);
int scanf(const char *,...);

int main(void){
// sets a default value for double, scanf will not change it untill provided a valid input

	double size = 500; 
	char unit = 'Z';
	
	printf("Enter the size and unit : ");
	
	int v = scanf("%lf %c",&size,&unit);
	printf("no of valid inputs : %d\n",v );
	printf("size of %f\nunit is %c", size , unit );



/*

// %f dosent work for scanf double bcz scanf considers %f as 4 bit while double is 8 bit so use %lf ie., long float

	scanf("%lf %c ",&size,&unit);  
// Due to extra space after %c scanf will keep on reading spaace untill and unless something other than "space", "enter" or "tab".

	scanf("%f %[sakve]");
// Only the characters in the bracket eg 's', 'a', 'k', 'v', 'e' are valid inputs

	scanf("%f%c");
// %c can take any ascii character so a cpace can be stored in %c place


*/	

	

}