class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int temp;
        vector<int> ans;
        int n=nums.size();
    if(n>k){
        for(int i=n-k;i<n;i++){
            ans.push_back(nums[i]);
        }
        for(int i=0;i<n-k;i++){
            ans.push_back(nums[i]);
        }
        for(int i=0;i<n;i++){
            nums[i]=ans[i];
        }
    }
    else{
        for(int i=0;i<k%n;i++){
            int temp;
            temp=nums[n-1];
            nums.pop_back();
            nums.insert(nums.begin(),temp);
        }
    }
    }
};