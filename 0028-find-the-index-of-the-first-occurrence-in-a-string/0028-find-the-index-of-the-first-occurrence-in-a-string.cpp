class Solution {
public:
    int strStr(string haystack, string needle) {
        int n=needle.length();
        int m=haystack.length();
        int j=0;
        int count=0;
        for(int i=0;i<m;i++){
            if(haystack[i]==needle[j]&&j==0){
                count=i;
            }
            if(haystack[i]==needle[j]&&j==n-1){
                return count;
            }
            if(haystack[i]==needle[j]){
                j++;
            }
            else{
                i=i-j;
                j=0;
            }
        }
        if(j!=n){
            return -1;
        }
        return 0;
    }
};