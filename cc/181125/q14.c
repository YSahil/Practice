int printf(const char *,...);
int scanf(const char *,...);


int main(void){

int n =0;
long long  p=0, c= 1;
printf("Enter the no of terms : ");
scanf("%d", &n);


while(n--){

printf("%lld\n", p);
c += p;
p = c - p;
}




}

