class Solution {
public:
    string decryptMessage(string s) {
        int n = s.length();
        string ans = "";
        //converts string into stream
        stringstream ss(s);
        string token;
        //ss>>token reads next word from stream
        while(ss>>token){
            int pos = token.find('#');
            string word = token.substr(0,pos);
            int k = stoi(token.substr(pos+1))%26; //agar 27,28 hai toh isliye %26
            for(char &c:word){
                 c = 'a'+(c-'a'-k+26)%26;
            }
            if(!ans.empty()){
                ans += " ";
            }
            ans += word;
        }
        return ans;
    }
};