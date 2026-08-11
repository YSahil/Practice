#include<stdio.h>

void precompute(int a[]){
	a[0] = 1;
	for(int i = 1; i < 1000; i++) a[i] = a[i-1] + i + 1;
}

int indexposition(int a[],int n, int input){
	for(int i = 0; i < n; i++){
		if(input <= a[i]) return i;
	}
	return -1;
}

void finder(int space, int *inc, int *dec){
		*inc += space;
		*dec -= space;
	}

int main(void){
	int len = 1000;
	int a[len] = {};
	precompute(a);
	
	int input = 0;
	printf("Enter the poistion of rational number to be found (1- ...): ");
	scanf("%d", &input);

	float ans = 1.0;
	int position = indexposition(a,len,input);

	if(position == -1) {
		printf("Position out of range");
		return 1;
	}
	
	int n,d;
	int start = (position == 0) ? 1 : a[position-1] + 1;
	int space = input - start;

	if(position % 2){
		n = 1;
		d = position + 1;
		finder(space,&n,&d);
	}else{
		n = position + 1;
		d = 1;
		finder(space,&d,&n);
		
	}
		ans = (n + 0.0)/d;
		printf("Answer is : %f", ans);
		
}