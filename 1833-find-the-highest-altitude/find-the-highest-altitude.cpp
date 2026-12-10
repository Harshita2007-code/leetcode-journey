class Solution {
public:
    int largestAltitude(vector<int>& gain) {
    
        int maxi = 0;
        int sum = 0;

        for(int g : gain){
            sum += g;
            maxi = max(maxi, sum);
            
        }

        return maxi;
    }
};