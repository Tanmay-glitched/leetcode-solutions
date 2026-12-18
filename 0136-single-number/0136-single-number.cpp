class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int>mp;
        int ans=0;
        for(auto x:nums){
            mp[x]++;
        }
        for (auto& [x, y] : mp) {
        if (y==1) {
            ans = x;
        }
    }
    return ans;
    }
};