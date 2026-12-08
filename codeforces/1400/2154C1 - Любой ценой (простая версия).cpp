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
 
const ll N1 = 4e5;
vector<ll> spf(N1+1);
 
void sieve(){
   for(int i=1;i<=N1;i++){
    spf[i] = i;
   }
   for(int i=2;i*i<=N1;i++){
       if(spf[i]==i){
        for(int j=i*i;j<=N1;j+=i){
            if(spf[j]==j){
                spf[j] = i;
            }
        }
       } 
   }
}
 
vector<ll> factors(ll x){
     vector<ll> v;
     while(x>1){
        ll p = spf[x];
        v.push_back(p);
 
        while(x%p==0){
            x/=p;
        }
     }
     return v;
}
 
  vector<ll> freq(N1+1,0);
    vector<ll> used;

void solve(ll test){
    for(auto p:used){
        freq[p] = 0;
        used.clear();
    }
    ll n;
    cin >> n;
    vector<ll> a(n);
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    vector<ll> b(n);
    for(int i=0;i<n;i++){
        cin >> b[i];
    }
    for(int i=0;i<n;i++){
        for(auto x:factors(a[i])){
            if(freq[x]>0){
                cout << 0 << endl;
                return;
            }
            freq[x]++;
            used.push_back(x);
        }
    }
    for(int i=0;i<n;i++){
        for(auto x1:factors(a[i]+1)){
            if(freq[x1]>0){
                cout << 1 << endl;
                return;
            }
        }
    }
    cout << 2 << endl;
}
 
 
 
 
// ---- MAIN -----
int main(){
    fast_io
    sieve();
    long long t = 1;
    cin >> t;
    for(int i=1;i<=t;i++){
        solve(i);
    }
    return 0;
}