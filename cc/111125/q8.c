int printf(const char *, ...);
int scanf(const char *, ...);

int roman(int n){
char *dig[] = {"", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX"};
char *ten[] = {"", "X", "XX", "XXX", "XL", "L", "LX", "LXX", "LXXX", "XC"};
char *hun[] = {"", "C", "CC", "CCC", "CD", "D", "DC", "DCC", "DCCC", "CM"};
char *tho[] = {"", "M", "MM", "MMM", "MV^", "V^", "V^M", "V^MM", "V^MMM", "MX^"};
printf("Roman number of %d is %s%s%s%s", n, tho[n/1000], hun[(n%1000)/100], ten[(n%100)/10], dig[n%10]); 
}



int main(){

int a = 0;
printf("Enter the number(1-999) : ");
scanf("%d", &a);
roman(a);



}
