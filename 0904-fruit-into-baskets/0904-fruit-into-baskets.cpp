class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n=fruits.size();
        int k=2;
        int ans=0;
        int i=0, j=0;
        unordered_map<int, int> count;
        while(j<n){
            int fruit=fruits[j];
            count[fruit]++;
            while(count.size()>k){
                int fruit=fruits[i];
                i++;
                count[fruit]--;
                if(count[fruit]==0) count.erase(fruit);
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};