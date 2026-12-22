class Solution {
public:
    long long maxArrayValue(vector<int>& nums) {
        
        int n=nums.size();

        long long currentsum=nums[n-1];
        long long ans=currentsum;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=currentsum){
                currentsum+=nums[i];
            }
            else{
                currentsum=nums[i];
            }
            ans=max(ans,currentsum);
        }
        
        return ans;
    }
};