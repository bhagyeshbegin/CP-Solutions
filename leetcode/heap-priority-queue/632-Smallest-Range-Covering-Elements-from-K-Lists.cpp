class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
       priority_queue<
            pair<int,pair<int,int>>,
            vector<pair<int,pair<int,int>>>,
            greater<pair<int,pair<int,int>>>
        > pq;

        int maxi = INT_MIN;
        int k = nums.size();
        for(int i=0;i<k;i++){
            pq.push({nums[i][0],{i,0}});
            maxi  = max(maxi,nums[i][0]);
        }
        int rangemin = pq.top().first;
        int rangemax = maxi;
        while(pq.size()==k){
            auto curr = pq.top();
            pq.pop();
            int minimum = curr.first;
            int rowindexmin = curr.second.first;
            int colindexmin = curr.second.second;
            if(maxi-minimum<rangemax-rangemin){
                rangemax = maxi;
                rangemin = minimum;
            }
            if(colindexmin+1<nums[rowindexmin].size()){
                int nexelem = nums[rowindexmin][colindexmin+1];
                maxi = max(maxi,nexelem);
                pq.push({nexelem,{rowindexmin,colindexmin+1}});
            }
            else {
                  break;
            }
        }
        return {rangemin,rangemax};
    }
};