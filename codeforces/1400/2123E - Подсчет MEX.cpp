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

void solve(ll test){
  ll n;
  cin >> n;
  vector<ll> a(n);
  vector<ll> freq(n+1,0);
  for(int i=0;i<n;i++){
    cin >> a[i];
    freq[a[i]]++;
  }
  vector<ll> diff(n+2,0);
  bool allpresent = true;
  for(int mex=0;mex<=n;mex++){
    if(mex>0 && freq[mex-1]==0){
        allpresent = false;
    }
    if(allpresent==false){
        break;
    }
    //for mex = x there shouldnt be x present in array
    ll minremove = freq[mex];
    //atleast one copy of mex-1 must be present so max we can remove is n-mex
    ll maxremove = n-mex;
    //we can just mark the range and use prefix sum
        diff[minremove]++;
        diff[maxremove+1]--;
  }
  ll ans = 0;
  for(int i=0;i<=n;i++){
    ans += diff[i];
    cout << ans << " ";
  }
  cout << endl;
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