class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int ans=0;
        int i=0, j=0;
        unordered_map<int, int> count;
        while(j<n){
            int k=j-i+1;
            char ch=s[j];
            count[ch]++;
            while(count.size()<k){
                char ch=s[i];
                count[ch]--;
                if(count[ch]==0) count.erase(ch);
                i++;
                k=j-i+1;
            }
            int currLen=j-i+1;
            ans=max(ans,currLen);
            j++;
        }
        return ans;
    }
};