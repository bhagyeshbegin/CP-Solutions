#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--){
        int a,b,d;
        cin >> a >> b >> d;
        if(a>b){
            swap(a,b);
        }
        int diff = b-a;
        if(diff==d){
            cout << d+1 << endl;
        }
        else if(d>diff){
            if((d-diff)%2==0){
                cout << 2 << endl;
            }
            else {
                cout << 0 << endl;
            }
        }
        else {
            cout << 0 << endl;
        }
    }
}
