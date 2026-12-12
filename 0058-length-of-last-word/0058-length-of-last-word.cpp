class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.length();
        int j = 0;
        int count = 0;

        for(int i = 0; i < n; i++) {
            if((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z')) {
                j = i;
            }
        }

        while(j >= 0 && ((s[j] >= 'A' && s[j] <= 'Z') || (s[j] >= 'a' && s[j] <= 'z'))) {
            count++;
            j--;
        }

        return count;
    }
};