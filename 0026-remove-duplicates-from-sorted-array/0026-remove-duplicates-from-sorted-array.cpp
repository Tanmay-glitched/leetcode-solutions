class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int m=nums.size();
        map<int,int> mp;
        for(int x:nums){
            mp[x]++;
        }
        int n=mp.size();
        int arr[m];
        int i=0;
        for(auto p:mp){
            arr[i]=p.first;
            i++;
        }
        for(int i = 0; i < n; i++) {
            nums[i] = arr[i];
        }
        return n;
    }
};