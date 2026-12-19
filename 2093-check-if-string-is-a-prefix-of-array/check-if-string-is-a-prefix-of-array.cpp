class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        string ans = "";

        for(string w : words){
            ans += w;
            
            if(ans.length()== n && ans.find(s)!= string::npos){
                return true;
            }
        }

        return false;
    }
};