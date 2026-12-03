class Solution {
public:
    const  int MOD = 1e9+7;
    using ll = long long;
    int numOfSubarrays(vector<int>& arr) {
        int n = arr.size();
        ll count = 0;
        ll even = 1;//sum intially even as zero
        ll odd = 0;
        ll sum = 0;
        for(int i=0;i<n;i++){
         sum += arr[i];
         if(sum%2==0){
            //even mai odd add karege
            count += odd;
            even++;
         }
         else {
            //odd mai even add karege
            count += even;
            odd++;
         }
        }
        return count%MOD;
    }
};