class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        
        for(int num : nums){
            sum += num;
        }

        long long mini = LLONG_MAX;
        int ans = 0;
        long long first = 0;

        for(int i=0; i<n; i++){
            first += nums[i];
            long long second = sum - first;

            long long avg1 = first/(i+1);
            long long avg2 = (n-i-1 == 0)? 0 : second/(n-i-1);
            long long diff = abs(avg1 - avg2);
            if(diff < mini){
                ans = i;
                mini = diff;
            }
        }

        return ans;
    }
};