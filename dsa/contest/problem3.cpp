
#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n = 0;
    cin >> n;

    int first = 0;
    cin >> first;

    bool flag = 0;

    int sum = 0;
    int temp = 0;
    for(int i = 1; i < n -1; i++){
        cin >> temp;
        sum += temp;
        if(temp != 1) flag = 1;
    }
    
    int last = 0;
    cin >> last;
    if(first ==1 && last == 1 && flag == 0) cout << -1 << "\n";
    else if(flag == 0) cout << first + last -1 << "\n"; 
    else cout << sum + first + last -1 << "\n";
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
    while (t--)solve();    
    return 0;
}
