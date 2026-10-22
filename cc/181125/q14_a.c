int printf(const char *,...);
int scanf(const char *,...);

int fibo(long long pr, long long curr, int no){

if(no == 0 ) return 0;
printf("%lld\n", pr);
fibo (curr, pr + curr, no-1);

}



int main(void){

int n =0, p=0, c= 1;
printf("Enter the no of terms : ");
scanf("%d", &n);


fibo (p,c,n);
}