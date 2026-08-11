int printf(const char *, ...);
int smallvalue(int a[], int begin, int stp){
	int min = begin;
	for(int i = begin + 1 ; i <= stp; i++)	if(a[i] < a[min]) min = i;
	return min;
}

void swap(int a[], int i, int j){
	int temp = a[i];
	a[i] = a[j];
	a[j] = temp;	
}

void printarr(int a[],int len){
	int i = 0;
	while(i < len) printf("%d ", a[i++]);
	printf("\n");
	}

int main(void){

	int arr[]={60,51,57,45,43,32,37,40,42,53,52,33,41,19,35,59,39,47};
	int len = sizeof(arr)/sizeof(arr[0]);

	printarr(arr , len);
	for(int i = 0; i < len; i++){
		int min_index = smallvalue(arr, i, len - 1);
		swap(arr, i, min_index);
	}
	
	printf("After sorting : ");
	printarr(arr , len);
}
