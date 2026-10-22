#include<stdio.h>

int count = 0;
void insert(int start, int arr[], int stop, int step, int data){
	int  i;
	for(i = stop; i >= 0 && arr[i] > data; i -= step, count++) arr[i+step] = arr[i];
	arr[i+step] = data;	
}
void isort(int start, int arr[], int stop, int step){
	stop = start + (stop - start)/step * step;
	for(int i = start; i < stop; i += step) 
		insert(start, arr, i, step, arr[i+step]);
}
void shell(int start, int arr[], int stop, int step){
	for(int offset = 0; offset < step; offset++){
		isort(start + offset, arr, stop, step);
	}
}

void shellsort(int start, int arr[], int stop){
	int step = 2;
	int len = stop - start + 1;
	if(step >= len) step = len - 1;
	while (step > 0) shell(start, arr, stop ,step--) ;
} 
int main(void){
	int roll[] = {9,8,7,6,5,4,3,2,1,0};
	int len = sizeof roll / sizeof *roll; 
	shellsort(0,roll,len-1);
	for(int i = 0 ; i < len ; i++) printf("%d ", roll[i]);
	printf("\nCount = %d\n",count);
}