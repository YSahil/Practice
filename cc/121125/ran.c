int printf(const char *, ...);
int scanf(const char *, ...);

int convLower(char *a){
int len =0;
while(*a++) len++;


for(int i=0; i<len; i++){

if(a[i] >= 97 && a[i]<= 122) a[i] -= 32;
}





}

int main (void){

char *s = "SaHiL", *r;
convLower(s);
printf("%s", s);

}