int printf(const char *, ...);

int main(void){

int n =28;
int i =0;
for(i =0; n!=1; i++){
if(n%2){

printf("%d\n", n); n = 3*n +1;

}

else {
printf("%d\n", n);
n = n/2;

}

}
}