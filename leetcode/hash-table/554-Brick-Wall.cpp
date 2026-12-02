class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        unordered_map<long long,long long> mp;
        for(auto &row:wall){
            long long sum = 0;
            for(int i=0;i<row.size()-1;i++){
                sum += row[i];
                mp[sum]++;
            }
        }
        long long maximum = 0;
        for(auto it:mp){
            maximum = max(maximum,it.second);
        }
        return wall.size()-maximum;
    }
};