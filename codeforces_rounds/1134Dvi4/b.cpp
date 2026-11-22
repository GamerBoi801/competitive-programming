// https://codeforces.com/contest/2290/problem/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; 
    cin >> t;
    while (t--) {
        int n; 
        cin >> n;
        string s; 
        cin >> s;
        
        char order = 'R'; 
        int c = 0;
        
        for (int i = 0; i < n; i++) {
            
            if (order != s[i]) {
                c++;
            }
            
            if (s[i] == 'R') {
                order = 'B';
            } else {
                order = 'R';
            }
        }
        
        cout << c << "\n";
    }
    return 0;
}
