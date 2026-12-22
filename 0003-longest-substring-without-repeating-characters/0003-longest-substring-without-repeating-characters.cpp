class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length()==1){
            return 1;
        }
        int n=s.length();
        int maxdiff =0;
        int i=0,j=1;
        while(j<n){
            int v=INT_MIN;
            for(int k=j-1;k>=i;k--){
                if(s[j]==s[k]){
                    v= k;
                    break;
                }
            }
            if(v>=i){
                i=v+1;
            }
                int diff = j-i+1;
                maxdiff = max(maxdiff,diff);
                j++;
            }
            return maxdiff;
        }
};