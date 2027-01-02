#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// Constants
const int INF = 1e9;
const int MOD = 998244353;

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
  vector<ll> a(n);
  ll maximum = 0;
  for(int i=0;i<n;i++){
    cin >> a[i];
    maximum = max(maximum,a[i]);
  }
  ll maxcount = 0;
  ll secondmax = 0;
  for(int i=0;i<n;i++){
    if(a[i]==maximum){
        maxcount++;
    }
    else {
        secondmax = max(secondmax,a[i]);
    }
  }
   if(maxcount>=2){
    cout << fact[n] << endl;
    return;
  }
  if(maximum-secondmax>1){
    cout << 0 << endl;
    return;
  }
  ll count = 0;
  for(int i=0;i<n;i++){
    if(a[i]>=maximum-1){
        count++;
    }
  }
  ll ans = fact[n]*(count-1)%MOD;
  ans = ans*modpow(count,MOD-2)%MOD;
  cout << ans << endl;
}




// ---- MAIN -----
int main(){
    fast_io
    precompute();
    long long t = 1;
    cin >> t;
    for(int i=1;i<=t;i++){
        solve(i);
    }
    return 0;
}