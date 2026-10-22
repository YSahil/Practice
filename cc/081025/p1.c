int printf(const char *,...);
int scanf(const char *,...);

int main(void){
	int d,m,y;
	char s;
	printf("Enter the Date of Birth in DD-MM-YYYY format : ");
	int v = scanf("%d-%d-%d", &d,&m,&y);
	if(v!=3 || d<=0  || m<=0 || y<=0 || d > 31 || m > 12) printf("Invalid Date");
	else 
{
printf("Date of birth given by the user is %d-", d);

switch(m){
case 1 : printf("January"); break;
case 2 : printf("Feburary");break;
case 3 : printf("March");break;
case 4 : printf("April");break;
case 5 : printf("May");break;
case 6 : printf("June");break;
case 7 : printf("July");break;
case 8 : printf("August");break;
case 9 : printf("September");break;
case 10 : printf("October");break;
case 11 : printf("November");break;
case 12 : printf("December");break;
}
printf("-%d",y);

}

}