#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n+1);
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        map<int,vector<int>> mp;
        for(int i=1;i<=n;i++){
            mp[a[i]].push_back(i);
        }
        for(auto it:mp){
            for(auto idx:it.second){
                cout << idx << " ";
            }
        }
        cout << endl;
    }
}
