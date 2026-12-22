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
   ll n,m;
   cin >> n >> m;
   vector<vector<ll>> a(n,vector<ll> (m));
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin >> a[i][j];
    }
   }
   long long ans = 0;
   //row wala
   for(int i=0;i<n;i++){
    long long count1 = 0;
    long long count2 = 0;
    for(int j=0;j<m;j++){
        if(a[i][j]==0){
            count1++;
        }
        else {
            count2++;
        }
    }
    if(count1>0){
    ans += (1ll<<count1)-1;
    }
    if(count2>0){
    ans += (1ll<<count2)-1;
    }
   }
   //column wala 
   for(int j=0;j<m;j++){
    long long count3 = 0;
    long long count4 = 0;
    for(int i=0;i<n;i++){
        if(a[i][j]==0){
            count3++;
        }
        else {
            count4++;
        }
    }
    if(count3>0){
    ans += (1ll<<count3)-1;
    }
    if(count4>0){
    ans += (1ll<<count4)-1;
    }
   }
   //1 element wale set wale  nikalne padege repeat hue hai
   cout << ans-(n*m) << endl;
}




// ---- MAIN -----
int main(){
    fast_io
    long long t = 1;
    for(int i=1;i<=t;i++){
        solve(i);
    }
    return 0;
}