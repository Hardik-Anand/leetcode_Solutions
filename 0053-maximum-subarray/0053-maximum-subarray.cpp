class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int ans=nums[0];
        int bestEnding=0;
        for(int i=0;i<n;i++){
            int p1=nums[i];
            int p2=bestEnding+nums[i];
            bestEnding=max(p1,p2);
            ans=max(ans,bestEnding);
        }
        return ans;
    }
};