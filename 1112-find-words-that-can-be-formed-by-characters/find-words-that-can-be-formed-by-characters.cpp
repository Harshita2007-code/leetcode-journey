class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        unordered_map <char , int> freq;

        for(char c : chars){
            freq[c]++;
        }

        int count = 0;

        for(string s : words){
            unordered_map <char, int> f;
            for(char c : s){
                f[c]++;
            }
            int i = 0;
            while(i<s.length()){
                if(freq[s[i]] < f[s[i]]) break;
                i++;
            }
            if(i== s.length()){
                count += s.length();
            }

        }

        return count;
    }
};