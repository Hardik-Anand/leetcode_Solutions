
class Solution {
public:
    string minWindow(string s, string t) {
        int m=s.size();
        int n=t.size();
        if (n>m) return "";
        vector<int> need(128,0);
        for(char ch : t){
            need[ch]++;
        }
        int required=n;
        int i=0,j=0;
        int minLen=INT_MAX;
        int start=0;
        while(j<m){
            if(need[s[j]]>0){
                required--;
            }
            need[s[j]]--;
            while(required==0){
                int currLen=j-i+1;
                if(currLen<minLen) {
                    minLen=currLen;
                    start=i;
                }
                need[s[i]]++;
                if (need[s[i]]>0){
                    required++;
                }
                i++;
            }
            j++;
        }
        return minLen==INT_MAX ? "" : s.substr(start, minLen);
    }
};
