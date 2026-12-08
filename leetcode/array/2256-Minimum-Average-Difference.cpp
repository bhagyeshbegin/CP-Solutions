class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        long long minindex = 0;
        long long value1 = LLONG_MAX;
        vector<long long> pref(n,0);
        pref[0] = nums[0];
        for(int i=1;i<n;i++){
            pref[i] = pref[i-1]+nums[i];
        }
        long long last;
        for(int i=0;i<n;i++){
            if(i!=n-1){
                last  = (pref[n-1]-pref[i])/(n-i-1);
            }
            else {
                last  = 0;
            }
            long long value = abs((pref[i]/(i+1))-last);
            if(value<value1){
                value1 = value;
                minindex = i;
            }
        }
        return minindex;
    }
};