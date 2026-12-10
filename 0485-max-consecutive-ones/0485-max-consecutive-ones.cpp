class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int maxcount=0;
        int count =0;

        for(int i=0;i<n;i++){
                if(nums[i]==1){
                maxcount =1;
            }
        }
        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]&&nums[i]==1){
                count++;
                maxcount=max(count+1,maxcount);
            }
            else{
                count =0;
            }
        }
        return maxcount;
        
    }
};