class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int i=0,j=0;
        int ans=0;
        int zeroes=0;
        while(j<n){
            int num=nums[j];
            int currLen=j-i+1;
            if(nums[j]==0) zeroes++;
            while(zeroes>k){
                int num=nums[i];
                if(num==0) zeroes--;
                i++;
                currLen=j-i+1;
            }
            ans=max(ans,currLen);
            j++;
        }
        return ans;
    }
};