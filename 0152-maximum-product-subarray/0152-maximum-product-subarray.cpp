class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int minProd=nums[0];
        int maxProd=nums[0];
        int ans=nums[0];
        for(int i=1;i<n;i++){
            int p1=nums[i];
            int p2=maxProd*nums[i];
            int p3=minProd*nums[i];
            maxProd=max(p1,max(p2,p3));
            minProd=min(p1,min(p2,p3));
            ans=max(ans,maxProd);
        }
        return ans;
    }
};