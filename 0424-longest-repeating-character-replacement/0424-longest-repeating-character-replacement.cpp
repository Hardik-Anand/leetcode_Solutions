class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int i=0,j=0;
        int ans=0;
        int distinct=0;
        int maxFreq=0;
        unordered_map<int, int> count;
        while(j<n){
            char ch=s[j];
            if(count[ch]==0) distinct++;
            count[ch]++;
            maxFreq=max(maxFreq,count[ch]);
            while((j - i + 1) - maxFreq > k){
                char ch=s[i];
                count[ch]--;
                if(count[ch]==0){
                    count.erase(ch);
                    distinct--;
                }
                i++;
            }
            int currLen=j-i+1;
            ans=max(ans,currLen);
            j++;
        }
        return ans;
    }
};