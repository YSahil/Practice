#include <iostream>
#include <bits/stdc++.h>

using namespace std;


void rec(vector<int> p, int c, int &a, int i) {
    if(c == 0) {
        a++;
        return;
    }
    if(c < 0 || i >= p.size()) return;
    rec(p, c - p[i], a, i);
    rec(p, c, a, i + 1);
}

int main() {
    vector<int> pri = {30, 20, 15, 5};
    int cost = 100;
    sort(pri.begin(), pri.end());
    int ans = 0;
    rec(pri, cost, ans, 0);
    cout << ans;

    return 0;
}