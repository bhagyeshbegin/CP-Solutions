#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        int count = 0;
        vector<int> broken(26,1);
        for(int i=0;i<n;i++){
            int count = 0;
            int j = i;
            while(j<n && s[i]==s[j]){
                j++;
                count++;
            }
            if(count%2!=0){
                broken[s[i]-'a'] = 0;
            }
            i = j-1;
        }
        for(int i=0;i<26;i++){
            if(broken[i]){
                cout << char('a'+i);
            }
        }
        cout << endl;
    }
}
