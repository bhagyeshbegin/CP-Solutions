class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
        int n =  rectangles.size();
        double ans = 0;
        unordered_map<double,int> mp;
        for(auto rect:rectangles){
            double ratio = (double)rect[0]/(double) rect[1];
            if(mp.find(ratio)!=mp.end()){
                    ans += mp[ratio];
            }
            mp[ratio]++;
        } 
        return ans;
    }
};