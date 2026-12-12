class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.size();
        int count=0;
        int i=n-1;

        while(i>=0 && s[i]==' '){
            i--;
        }

        while(i>=0 && (s[i] >= 'A' && s[i] <= 'Z' || s[i] >= 'a' && s[i] <= 'z')){
            count++;
            i--;
        }

        return count;
    }
};