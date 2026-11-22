#include <bits/stdc++.h>
using namespace std;

bool check_palidrome(string s){
    string r(s.rbegin(), s.rend());
    return (r == s);
}

string swap(string s, char c){
    char c1 = c  - 1;
    for(int i = 0; i < s.length(); i++) if (s[i] == c) s[i] = c1;
    return s;
}

void solve() {
    int n; cin >> n;
    string s; cin >> s;

    int i = 0;
    while(s[i] != '\0' && s[n-i] != '\0' && i <= n/2) {
        char l, r = s[i], s[n-i];
        if (l != r)
    }
}

int main() {
    int t; cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
