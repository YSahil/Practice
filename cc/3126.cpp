#include<bits/stdc++.h>
using namespace std;





int main(){
    string s = "jjih";
    int k = 4;
    int n = s.size();
        cout << n;
        cout << endl;
       
        for(int i = 0; i < (k-1)/2 ; i++){
            char temp = s[i];
            s[i] = s[k-1];
            s[k-1] = temp;
            
        }
        cout << endl ;

        cout << s;
        
        
}