class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n=nums.size();
        int maxSum, minSum, currMaxSum, currMinSum;
        maxSum=minSum=currMaxSum=currMinSum=nums[0];
        for(int i=1;i<n;i++){
            currMaxSum=max(nums[i], currMaxSum+nums[i]);
            currMinSum=min(nums[i], currMinSum+nums[i]);
            maxSum=max(maxSum, currMaxSum);
            minSum=min(minSum, currMinSum);
        }
        return maxSum=max(maxSum,abs(minSum));;
    }
};