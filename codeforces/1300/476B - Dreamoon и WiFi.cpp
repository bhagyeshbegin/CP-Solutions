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
    string s1;
    cin >> s1;
    string s2;
    cin >> s2;
    ll target = 0;
    ll current = 0;
    ll q = 0;
    for(int i=0;i<s1.length();i++){
        if(s1[i]=='+'){
            target += 1;
        }
        else if(s1[i]=='-'){
            target -= 1;
        }
    }
    for(int i=0;i<s2.length();i++){
        if(s2[i]=='+'){
            current += 1;
        }
        else if(s2[i]=='-'){
            current -=1;
        }
        else {
            q++;
        }
    }
    ll diff = target-current+q;
    if(diff<0 || diff%2!=0 || diff>2*q){
        cout << fixed << setprecision(12) << 0.0 << endl;
        return;
    }
    ll total = (1ll<<q);
    //probability-: favourable possibility/2^number of question marks
    //favourable possibility
    //qCx
    ll plustomake = diff/2;
    ll ways = fact[q]*invfact[plustomake]%MOD;
    ways = ways*invfact[q-plustomake]%MOD;
    double ans = (double)ways/total;

    cout << fixed << setprecision(12) << ans << endl;
}


// ---- MAIN -----
int main(){
    fast_io
    long long t = 1;
    precompute();
    for(int i=1;i<=t;i++){
        solve(i);
    }
    return 0;
}