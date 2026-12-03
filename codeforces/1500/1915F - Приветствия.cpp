#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// Constants
const int INF = 1e9;
const int MOD = 1000000007;

//---  Fast I/O MACROS -----
#define fast_io \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

// Mathematics
ll gcd(ll a,ll b){
    if(b==0){
        return a;
    }
    else {
        return gcd(b,a%b);
    }
}

ll lcm(ll a,ll b){
    return (a*b)/gcd(a,b);
}

ll mod_add(ll a,ll b,ll m = MOD){
    return (a%m+b%m)%m;
}

ll mod_sub(ll a,ll b, ll m = MOD){
    return (a%m - b% m+m)%m;
}

ll mod_multi(ll a,ll b,ll m = MOD){
    return (a%m*b%m)%m;
}

const int N = 1000000;

ll modpow(ll a,ll b){
    ll ans = 1;
    while(b>0){
        if(b & 1){
            ans = ans*a % MOD;
        }
        a = a*a %  MOD;
        b >>= 1;
    }
    return ans;
}

ll fact[N+1];
ll invfact[N+1];

void precompute(){
    //Factorial
    fact[0] = 1;
    for(int i=1;i<=N;i++){
           fact[i] = fact[i-1]*i % MOD;
    }
    //inverse factorial
    invfact[N] = modpow(fact[N],MOD-2);
    for(int i=1;i<N;i++){
        invfact[i-1] = invfact[i]*i % MOD;
    }
}


// ----- SOLVE ------

ll merge(vector<ll>& b,int l,int r){
    if(l>=r){
        return 0;
    }
    int mid = (l+r)/2;
    ll ans = 0;
    ans += merge(b,l,mid);
    ans += merge(b,mid+1,r);
    vector<ll> temp;
    int i = l;
    int j = mid+1;
    while(i<=mid && j<=r){
        if(b[i]<=b[j]){
            temp.push_back(b[i]);
          i++;
        }
        else {
            //b[i]>b[j]
            ans += (mid-i+1);
            temp.push_back(b[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(b[i]);
        i++;
    }
    while(j<=r){
        temp.push_back(b[j]);
        j++;
    }
    for(int k=l;k<=r;k++){
        b[k] = temp[k-l];
    }
    return ans;
}

void solve(ll test){
    ll n;
    cin >> n;
    vector<pair<ll,ll>> a(n);
    for(int i=0;i<n;i++){
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(),a.end());
    //a[i]<a[j] already follwed condititon beacuse of sorting
    //need to find pairs b[i]>b[j]
    //merge them and find condition
    //when left is greater than right count elements in left
    vector<ll> b(n);
    for(int i=0;i<n;i++){
        b[i] = a[i].second;
    }
    cout << merge(b,0,n-1) << endl;
}




// ---- MAIN -----
int main(){
    fast_io
    long long t = 1;
    cin >> t;
    for(int i=1;i<=t;i++){
        solve(i);
    }
    return 0;
}