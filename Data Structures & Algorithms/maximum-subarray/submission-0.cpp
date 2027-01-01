class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0;
        int high = INT_MIN;
        for(int i = 0; i < nums.size();i++){
            sum += nums[i];
            high = max(sum,high);
            if(sum < 0) sum = 0;
        }
        return high;
    }
};
