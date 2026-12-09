#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int minimum = INT_MAX;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin >> a[i];
            minimum = min(minimum,a[i]);
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            ans += min(2*minimum,a[i]);
        }
        cout << ans << endl;
    }
}
