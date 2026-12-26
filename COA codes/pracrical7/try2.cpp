#include<iostream>
using namespace std;

int main(void){
	int m = 0, c =0 ;
	cout << "Enter the number of blocks in Main Memory : ";
	cin >> m;
	cout << "Enter the number of cache lines : ";
	cin >> c;

	int cache[c+1] = {-1};
	int hit = 0, miss = 0;
	while(1){
		int temp = 0;
		cout << "Enter the block number needed (-1 to quit) : ";
		cin >> temp;
		if(temp == -1) break;
		
		int block = temp % c;
		if(cache[block + 1 ] == temp){
			cout << "\nCache HIT" << endl << endl;
			hit++;
		}
		else{
			cout << "\nCache MISS" << endl << endl;
			cache[block+1] = temp;
			miss++;
		}
		cout << "Current Cache Lines : [ " ;
		for(int i = 1; i < c+1; i++){
			cout << cache[i]  << "  ";
		}
		cout << "]"<< endl;

	}
	
	cout << "\n\n\n" << "HIT and MISS ratio : " << (float) hit/miss ;
}