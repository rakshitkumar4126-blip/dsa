class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        int ans=0;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            int left=i;
            int count=0;
            while(i<n-1 && nums[i]==nums[i+1]){
                i++;
            }
           if(n-i-1>=k){
            ans+=(i-left+1);
           }
               



        }
        return ans;
        
    }
};