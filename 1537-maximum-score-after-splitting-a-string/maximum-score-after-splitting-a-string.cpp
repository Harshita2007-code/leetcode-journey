class Solution {
public:
    int maxScore(string s) {
        int ones_right = 0;
        int zeros_left = 0;
        int maxi = 0;

        for(char c : s){
            if(c == '1') ones_right++;
        }

        for(int i=0; i< s.length()-1; i++){
            if(s[i] == '0') zeros_left++;
            else ones_right--;

            maxi = max(maxi, zeros_left + ones_right);
        }

        return maxi;
    }
};