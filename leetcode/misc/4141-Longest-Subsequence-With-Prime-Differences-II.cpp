class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        static bool prime[10000001];
        static bool initialized = []() {
            fill(prime, prime + 10000001, true);
            prime[0] = prime[1] = false;
            for (int i = 2; i * i <= 1e7; i++) {
                if (prime[i]) {
                    for (int j=i*i;j<=1e7; j += i) {
                        prime[j] = false;
                    }
                }
            }
            return true;
        }();
        vector<int> dp(n,1);
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(prime[abs(nums[i]-nums[j])]){
                    dp[i] = max(dp[i],dp[j]+1);
                }
            }
            ans = max(ans,dp[i]);
        }
        return ans;
    }
};