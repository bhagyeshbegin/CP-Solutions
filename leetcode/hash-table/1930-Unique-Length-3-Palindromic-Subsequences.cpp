class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int n = s.length();
        //same outer character+different middle character
        //same outer character+same middle character
        int ans = 0;
        for(char c='a';c<='z';c++){
             int first = -1;
             int last = -1;
             for(int i=0;i<n;i++){
                if(s[i]==c){
                    if(first==-1){
                        first = i;
                    }
                    last = i;
                }
             }
             if(first!=-1  && abs(first-last)>=2){
                set<char> st;
                //unique elements count
                for(int i=first+1;i<last;i++){
                    st.insert(s[i]);
                }
                ans += st.size();
             }
        }
        return ans;
    }
};