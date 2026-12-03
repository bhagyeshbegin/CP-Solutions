class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        int n = nums.size();
        map<int,int> mp1,mp2;
        for(int i=0;i<n;i++){
            mp1[nums[i]]++;
        }
        for(int i=0;i<n;i++){
            int n1 = nums[i];
            mp2[n1]++;
            mp1[n1]--;
            if(mp2[n1]*2>i+1 && mp1[n1]*2>n-i-1){
                return i;
            }
        }
        return -1;
    }
};