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
  ll n,d,k;
  cin >> n >> d >> k;
  ll m = n-d+1;
  vector<ll> diff(m+2,0);
  for(int i=0;i<k;i++){
   ll l,r;
   cin >> l >> r;
   //[max(1,l-d+1),min(r,n-d+1)]
   ll l1 = max(1ll,l-d+1);
   ll r1 = min(r,m);
   //range update so we are takig diff array
   if(l1<=r1){
    diff[l1]++;
    diff[r1+1]--;
   }
  }
  ll jobs = 0;
  ll maximum = -1;
  ll minimum = LLONG_MAX;
  ll brother = -1;
  ll mother = -1;
  for(int i=1;i<=m;i++){
    //prefix sum will give number of overlapping jobs
    jobs += diff[i];
    if(jobs>maximum){
        maximum = jobs;
        brother = i;
    }
    if(jobs<minimum){
        minimum = jobs;
        mother = i;
    }
  }
  cout << brother << " " << mother << endl;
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