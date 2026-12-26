class Solution {
public:
    int maxFrequency(vector<int>& nums, int k){
      int n=nums.size();
      sort(nums.begin(),nums.end());
      long long total=0;
      int left=0;
      int ans=1;
      for(int right=0;right<n;right++){
        total+=nums[right];//checking for rvery right;
        while((long long)nums[right]*(right-left+1)-total>k){//left se right tak ka differenvce k se km krwana h 
            total-=nums[left];
            left++;
        }
        ans=max(ans,right-left+1);
      }
      return ans;
        
    }
};