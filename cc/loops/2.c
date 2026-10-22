int printf(const char *,...);


void rev(int *a, int *b){
int temp = *a;
*a = *b;
*b = temp; 
}

int main(void){
int a[]= {1,2,3,4,5,6,7};
int l = sizeof(a)/sizeof(int);
	for(int i =0 ; i < l/2; i++ ) rev(&a[i], &a[l-i-1]);
	for(int i =0 ; i < l; i++ ) printf("%d  ", a[i]);
}


// 0 1 2 3 4 5 6 7