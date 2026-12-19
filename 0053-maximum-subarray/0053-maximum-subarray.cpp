class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int maxcount=INT_MIN;
        for(int i=0;i<n;i++){
            count += nums[i];
            maxcount = max(maxcount,count);
            if(count<0){
                count=0;
            }
        }
        return maxcount;
        
    }
};