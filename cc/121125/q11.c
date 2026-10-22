int printf(const char *, ...);

_Bool asc(int arr[], int l){
	for(int i=0; i<l-1; i++) if(arr[i+1] < arr[i]) return 0;
	return 1;

}

_Bool dsc(int arr[], int l){
	for(int i=0; i<l-1; i++) if(arr[i] < arr[i+1]) return 0;
	return 1;

}


int main(void){
int a[] = {1,5,3};
int len = sizeof(a)/sizeof(int);
printf("%d\n", len);
if(asc(a,len) || dsc(a,len)) printf("The array is sorted");
else printf("The array is not sorted");


}

// 1,2,3,4,5,6,7