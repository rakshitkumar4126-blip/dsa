class Solution {
public:
    int reductionOperations(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=0;
        int n=nums.size();
      int i=n-1;

        while(i>0){
              
            while(i>0 && nums[i]==nums[i-1]){
                i--;
            }
            if(i>0){
            
            ans+=n-i;
            i--;
            }
           
            
        }
        return ans;
    }
};