class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        int n = changed.size();
        if(n%2!=0){
            return {};
        }
        sort(changed.begin(),changed.end());
        vector<int> ans;
        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[changed[i]]++;
        }
        for(auto x:changed){
          if(mp[x]==0){
            continue;
          }
          if(mp[2*x]==0){
            return {};
          }
          mp[2*x]--;
          mp[x]--;
          ans.push_back(x);
        
        }
        return ans;
    }
};