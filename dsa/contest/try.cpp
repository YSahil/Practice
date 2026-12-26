#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, b;
    string s1, s2;
    cin >> a >> b;
    cin >> s1 >> s2;
    if((a - b) != 3) {
        cout << "NO" << "\n";
        return;
    }

    char t[] = {'s', 'i',  'x'};
    int i = 3;
    while(i--){
        size_t pos = s1.find(t[i]);
        if (pos != std::string::npos) {
        s1.erase(pos, 1);
        }
        else{
            cout << "NO" << "\n";
            return;
        }
    }

    sort(s1.begin(), s1.end());
    sort(s2.begin(), s2.end());

    if(s1 != s2){cout << "NO" << "\n";
            return;}
    cout << "YES" << "\n";
    

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
#ifndef ONLINE_JUDGE
   
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int t = 1;
    cin >> t; 
    while (t--) {
        solve();
    }

    return 0;
}
