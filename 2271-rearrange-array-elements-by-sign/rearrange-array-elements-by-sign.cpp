class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector <int> ans(n);

        int even_idx = 0, odd_idx = 1;

        for(int num : nums){
            if(num > 0){
                ans[even_idx] = num;
                even_idx += 2;
            }else{
                ans[odd_idx] = num;
                odd_idx += 2;
            }
        }

        return ans;
    }
};