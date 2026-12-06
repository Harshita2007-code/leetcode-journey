class Solution {
public:
    string largestGoodInteger(string num) {

        int count =0;
        int maxi = INT_MIN;

        for(int i=1; i<num.length(); i++){
            if(num[i-1]!= num[i]) count =0;
            else{
                count++;
                if(count == 2){
                    maxi = max(maxi, num[i]-'0');
                }
            }
        }

        if(maxi == INT_MIN) return "";

        char c = (char)(maxi + '0');
        return string(3,c);
    }
};