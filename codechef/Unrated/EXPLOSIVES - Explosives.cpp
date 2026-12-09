#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here 
	int t;
	cin >> t;
	while(t--){
	    int n,m;
	    cin >> n >> m;
	    vector<int> a(n);
	    vector<int> count(n+1,0);
	    for(int i=0;i<n;i++){
	        cin >> a[i];
	        }
	        sort(a.begin(),a.end());
	   //kitne a[i]<=X hai mujhe woh chaiye upper bound
	    vector<int> b(m);
	    for(int i=0;i<m;i++){
	        cin >> b[i];
	    }
	    sort(b.rbegin(),b.rend());
	    int ans = -1;
	    int power = 0;
	    int minimum = INT_MAX;
	    for(int j=0;j<m;j++){
            int bomb = b[j];
            power += bomb;
            int counta = upper_bound(a.begin(),a.end(),bomb)-a.begin();
            int remainp = (n-counta)+bomb;
            minimum = min(minimum,remainp);
            if(minimum<=power || power>=n){
                ans = j+1;
                break;
            }
	    }
	    cout << ans << endl;
	}
}
