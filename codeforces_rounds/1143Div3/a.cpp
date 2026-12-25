#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;

    while(t--) {
        long long a, d, l, r, k; cin >> a >> d >> l >> r >> k;
        //a : firs tring
        // queirt hr from min l -> min r  l <= period <= r
        // if ring in period -> posponed to r+1
        // if alram ring -> next alarm d min later
        // print min when alarm rings kth time 

        long long curr = a, alarm = 0;
        for(int _ = 0; _ < k; _++) { 
            if (curr >= l and curr <= r) {
                // b.w quiert hr
                curr = r + 1;
            }
            
            alarm++; 
            if (alarm < k) {
                curr += d; 
            }
        }

        cout << curr << endl;
    }
    return 0;
}
