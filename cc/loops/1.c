int printf(const char *,...);

	double mean(int a[], int l){
	int sum =0;
	for(int i=0; i<l; ++i) sum+=a[i];
	return sum / (double) l;
	
}

	double variance(int a[], int l, double avg){
	double sum;
	for(int i=0; i<l; ++i) {
		double dif = a[i] - avg;
		sum+=dif * dif;
	}
	return sum / (double) l;

}


	double median(int a[], int l){
	if(l%2) return a[(l)/2];
	
	return (a[(l-1)/2]+a[(l-1)/2+1]+0.0)/2;

}


/*


	int mode(int a[], int l){
	int an[l]={}; // new array

	// new array have values
	for(int i =0; i<l; ){
		for (int j = i +1 ; j<l-1; j++){
			if(a[i]==a[j]) an[i]+=1; // if next one is equal then new array will have extra value
			else i=j; 
		}
	}
		
		int max = an[0];
		int p = 0;
	for(int i = 0 ; i<l; i++){
		if(max<an[i]) {max = an[i];   p = i;}
	}
	return p;
}
	

*/


	int mode(int a[], int l){
	int max = 0 ;
	int moe = 0;
	for(int i=0; i<l; i++){
		for(int j = 0 ; j<l; j++){
		int count = 0;
		if(a[i]==a[j])	count++;
		
		if(max < count) {max = count; moe = i;}
		
		}
	
	
	}
return moe;
	}

	
 


int main(void){
	int m[] = {10,20,30,30,50,60,70,80};
	int l = sizeof(m)/sizeof(int);
	double avg = mean(m, l);
	double v = variance(m,l,avg);
	double med = median(m,l);
	double sqrt(double);
	printf("Mean %.2f\nVariance %.2f\nStandard Deviation %.2f\n" , avg , v , sqrt(v));
	printf("Median = %.2f\n",med);


	int mde = mode(m, l);
	printf("Mode is %d\n", m[mde]); 
}




// 0 1 2 3 4 5 6 7