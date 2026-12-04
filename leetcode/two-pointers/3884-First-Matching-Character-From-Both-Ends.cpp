class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int minimum = INT_MAX;
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                minimum = min(minimum,i);
                return minimum;
            }
        }
        return -1;
    }
};