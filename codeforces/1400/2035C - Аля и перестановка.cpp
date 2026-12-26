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
    for(int i=N;i>=1;i--){
        invfact[i-1] = invfact[i]*i % MOD;
    }
}


// ----- SOLVE ------

void solve(ll test){
  ll n;
  cin >> n;
  vector<ll> ans;
  // if n is odd
  ll x = 1;
     //we will find nearest number of power 2 near n
     while(x*2<=n){
        x *= 2;
     }
  if(n&1){
      for(int i=2;i<n-2;i++){
        ans.push_back(i);
      }
      ans.push_back(1);
      ans.push_back(n-2);
      ans.push_back(n-1);
      ans.push_back(n);
      cout << n << endl;
      for(int i=0;i<n;i++){
        cout << ans[i] << " ";
      }
      cout << endl;
  }
  else {
     //if n is even
     //if n is a number with power 2
     cout << 2*x-1 << endl;
     if(x==n){
        for(int i=2;i<=n-3;i++){
            ans.push_back(i);
        }
        ans.push_back(1);
        ans.push_back(n-2);
        ans.push_back(n-1);
        ans.push_back(n);
        for(int i=0;i<n;i++){
            cout << ans[i] << " ";
        }
        cout << endl;
     }
     else {
        //if n is not power of 2
        for(int i=1;i<=x-2;i++){
            ans.push_back(i);
        }
        for(int i=x;i<=n-2;i++){
            ans.push_back(i);
        }
        ans.push_back(n);
        ans.push_back(n-1);
        ans.push_back(x-1);
        for(int i=0;i<n;i++){
            cout << ans[i] << " ";
        }
        cout << endl;
     }
  }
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