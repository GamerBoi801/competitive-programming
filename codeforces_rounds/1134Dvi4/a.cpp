// https://codeforces.com/contest/2290/problem/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int a, b, c; cin >> a >> b >> c;
        if (b -a == 1 && c - b == 1) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
