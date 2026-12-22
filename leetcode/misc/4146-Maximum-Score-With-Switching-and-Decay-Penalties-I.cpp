class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        long long NEG = LLONG_MIN/4;
      //3d dp index+state+streak
      vector<vector<vector<long long>>>dp(n,vector<vector<long long>>(3,vector<long long>(n+1,NEG)));
      //base case
      for(int s=0;s<3;s++){
        dp[0][s][1] = events[0][s];
      }
      //transition
      for(int i=1;i<n;i++){
        for(int s=0;s<3;s++){
            //same state curr==prev
            for(int k=2;k<=i+1;k++){
                dp[i][s][k] = dp[i-1][s][k-1]+events[i][s]-1ll*decay[s]*(k-1);
            }
            //switch from another state
            for(int p=0;p<3;p++){
                if(p==s){
                    continue;
                }
                for(int k=1;k<=i;k++){
                    if(dp[i-1][p][k]==NEG){
                        continue;
                    }
                    dp[i][s][1] = max(dp[i][s][1],dp[i-1][p][k]+events[i][s]-transitionCost[p][s]);
                }
            }
        }
      }
      long long ans = NEG;
      for(int s=0;s<3;s++){
        for(int k=1;k<=n;k++){
            ans = max(ans,dp[n-1][s][k]);
        }
      }
      return ans;
    }
};