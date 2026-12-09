#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin >> t;
	while(t--){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    int minimum = INT_MAX;
    int ans = 0;
    for(int i=0;i<n;i++){
        minimum = min(minimum,a[i]);
        ans += minimum;
    }
    cout << ans << endl;
}
}
