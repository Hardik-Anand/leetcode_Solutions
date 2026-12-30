class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n=arr.size();
        int noDelete=arr[0];
        int oneDelete=INT_MIN;
        int res=arr[0];
        for(int i=1;i<n;i++){
            int preNoDel=noDelete;
            int preOneDel=oneDelete;
            noDelete=max(arr[i], noDelete+arr[i]);
            int v2;
            if(preOneDel==INT_MIN) v2=arr[i];
            else v2=preOneDel+arr[i];
            oneDelete=max(v2,preNoDel);
            res=max(max(oneDelete,noDelete),res);
        }
        return res;
    }
};