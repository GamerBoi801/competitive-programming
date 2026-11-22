#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
    int t; cin >> t;

    while(t--) {
        int n;cin >> n;
        // vector<int> h(n);
        map<int, int> counts; // hashmap for the nums and their counts
        int max_val= 0;
        
        for(int i = 0 ; i < n; i++) {
            int h;cin>>h;
            // cin >> 
            counts[h]++;
            max_val = max(max_val, h);
        }

        // 4 buckets
        vector<int> left, right, trash;

        // filling the buckets
        for(auto [height, count] : counts) {
            if (height == max_val) {
                // 1 copy goes to peak printed letter 
                for(int i =1; i < count; i++) trash.push_back(height);
            } else {
                // 1st copy goes to left slope
                left.push_back(height);

                // 2nd copy given we have duplocate gpoes tor right slope
                if (count >= 2) right.push_back(height);

                // 3rd and 4tyh copies goes to the trash
                for(int i =2; i < count;++i) trash.push_back(height);
            }
        }
        

        // total visible = left + peek(1) + right
        cout << left.size() + min(2, counts[max_val]) + right.size() << endl;

        // print 4 bucketsi norder
        for(int x: left) cout << x << " ";
        cout << max_val << " ";
        for(int x: trash) cout << x << " ";

        // right inr everse order, so it gfoes down
        for(int i  = (int)right.size()-1; i >= 0; i--) cout << right[i] << endl;
        cout << endl;
    }
    return 0;
}
