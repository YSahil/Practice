void insert(int start, int arr[], int stop, int data){
	int  i;
	for(i = stop; i >= 0 && arr[i] > data; i -= 1) arr[i+1] = arr[i];
	arr[i+1] = data;	
}
void isort(int start, int arr[], int stop){
	int i = start;
	for(; i < stop; i++) insert(0, arr, i, arr[i+1]);
}

int main(void){
	int roll[] = {9,87,6,5,4,33,22,11,1};
	int len = sizeof roll / sizeof *roll; 
	isort(0, roll, len - 1 );
	int printf(const char *, ...);
	for(int i = 0 ; i < len ; i++) printf("%d ", roll[i]);
}