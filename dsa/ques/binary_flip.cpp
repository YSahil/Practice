#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 10;
char s[20];
        for(int i = 0; i < 20; i++){
            cout << s[i] << endl;
            s[i] = n%2;
            n/=2;
             cout << s[i];
        }
        cout << endl;
        int count = 0;
        for(int i = 0; i<10; i++){
            cout << s[i];
           /* if(s[19-i]==2) continue;
            else if(s[i] != s[19-i]) ++count;*/
        }
        cout << endl << count;

}