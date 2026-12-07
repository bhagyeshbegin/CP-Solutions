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
   ll n,q;
   cin >> n >> q;
   vector<ll> a(n+1);
   vector<ll> pref0(n+1,0),pref1(n+1,0);
   vector<ll> diff(n+1,0);
   for(int i=1;i<=n;i++){
    cin >> a[i];
    pref0[i] = pref0[i-1]+(a[i]==0);
    pref1[i] = pref1[i-1]+(a[i]==1);

    diff[i] = diff[i-1]+(i>1 && a[i]==a[i-1]);
   }
   while(q--){
    ll l,r;
    cin >> l >> r;

    ll length = r-l+1;

    ll count0 = pref0[r]-pref0[l-1];
    ll count1 = pref1[r]-pref1[l-1];

    if(count0%3!=0 || count1%3!=0){
        cout << -1 << endl;
       continue;
    }
    //if zero all adjacent are different so alternating
    bool alternating = (diff[r]-diff[l]==0);
    if(alternating){
        cout << 2+(length-2)/3 << endl;
    }
    else {
        cout << length/3 << endl;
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