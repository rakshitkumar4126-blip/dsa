class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long ans=0;
        int n=nums.size();
        long long sum=0;
         unordered_map<int,int> m;
         int left=0;
        for(int right=0;right<n;right++){
            sum+=nums[right];
            m[nums[right]]++;
            if((right-left+1)>k){
                sum-=nums[left];
                m[nums[left]]--;
                if(m[nums[left]]==0){
                    m.erase(nums[left]);
                }
                left++;
            }
            if(right-left+1==k && m.size()==k){
                ans=max(ans,sum);
            }
           }
   return ans;
        
    }
};