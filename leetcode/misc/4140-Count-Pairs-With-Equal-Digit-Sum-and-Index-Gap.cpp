class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<long long> arr(n);
        for(int i=0;i<n;i++){
            int n1 = nums[i];
            long long ans = 0;
            while(n1>0){
                ans += (n1%10);
                n1/=10;
            }
            arr[i] = ans;
        }
        unordered_map<long long,long long> mp;
        long long count1 = 0;
        for(int j=0;j<n;j++){
            if(j-d>=0){
            mp[arr[j-d]]++;
            }
           count1 += mp[arr[j]];
        }
        return count1;
    }
};