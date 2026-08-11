#include<stdio.h>

void precompute(int a[]){
	a[0] = 1;
	for(int i = 1; i < 1000; i++) a[i] = a[i-1] + i + 1;
}

int indexposition(int a[], int n, int input){
	for(int i = 0; i < n; i++){
		if(input <= a[i]){ return i; }
	}
	return -1;
}

float evenposition(int diag_idx, int input, int start_pos){
	int n = 1, d = diag_idx + 1;
	while(start_pos <= input){
		if (start_pos == input) return (n + 0.0) / d;
		n += 1;
		d -= 1;
		start_pos += 1;
	}
	return -1.00;
}

float oddposition(int diag_idx, int input, int start_pos){
	int d = 1, n = diag_idx + 1;
	while(start_pos <= input){
		if (start_pos == input) return (n + 0.0) / d;
		n -= 1;
		d += 1;
		start_pos += 1;
	}
	return -1.00;
}

int main(void){
	int len = 1000;
	int a[len] = {};
	precompute(a);
	
	int input = 0;
	printf("Enter the rational number to be found : ");
	if(scanf("%d", &input) != 1 || input <= 0) return 1;
	
	float ans = 1.0;
	int position = indexposition(a, len, input);	
	if(position == -1) return 1;

	int start_pos = (position == 0) ? 1 : a[position - 1] + 1;
	int odd = (position % 2 == 0) ? 1 : 0;

	if(odd){
		ans = oddposition(position, input, start_pos);
		printf("Answer is : %f\n", ans);
	}
	else{
		ans = evenposition(position, input, start_pos);
		printf("Answer is : %f\n", ans);
	}

	return 0;
}