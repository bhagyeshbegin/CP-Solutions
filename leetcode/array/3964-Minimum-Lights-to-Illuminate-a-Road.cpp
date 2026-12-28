class Solution {
public:
    int minLights(vector<int>& lights) {
       int n = lights.size();
        vector<int> diff1(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int left = max(0,i-lights[i]);
                int right = min(n-1,i+lights[i]);
                diff1[left]++;
                if(right+1<n){
                    diff1[right+1]--;
                }
            }
        }
        vector<bool> visible(n,false);
        int sum = 0;
        for(int i=0;i<n;i++){
            sum += diff1[i];
            if(sum>0){
                visible[i] = true;
            }
        }
        int ans = 0;
        for(int  i=0;i<n;i++){
            if(visible[i]==true){
                continue;
            }
            int ans1 = 0;
            while(i<n && visible[i]==false){
                  ans1++;
                i++;
            }
            ans += (ans1+2)/3;
            i--;
        }
    return ans;
    }
};