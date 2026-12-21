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
  ll n,k;
  cin >> n >> k;
  vector<ll> count(40,0);
  vector<ll> power(40,1);
  for(int i=1;i<40;i++){
    power[i] = power[i-1]*3;
  }
  ll x = n;
  ll d = 0;
  for(int i=0;i<40 && x>0;i++){
    //count[i] stores no of times the types of 3^i is present
    count[i] = x%3;
    d += count[i];
    x/=3;
  }
  if(d>k){
    cout << -1 << endl;
    return;
  }
  ll remslots = (k-d)/2;
  //largest to smallest
  for(int i=39;i>=1;i--){
    ll reduce =  min(count[i],remslots);
    count[i]-= reduce;
    count[i-1] += 3*reduce;
    remslots-=reduce;
  }
  ll ans = 0;
  for(int i=0;i<40;i++){
    if(i==0){
        ans += count[i]*3;
    }
    else {
        ll calc = power[i+1]+i*power[i-1];
        ans += calc*count[i];
    }
  }
  cout << ans << endl;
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