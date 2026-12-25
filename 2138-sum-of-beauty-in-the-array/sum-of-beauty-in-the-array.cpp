class Solution {
public:
    int sumOfBeauties(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        vector<int> prefixmax(n);
        vector<int> suffixmin(n);
        prefixmax[0]=nums[0];
        for(int i=1;i<n;i++){
            prefixmax[i]=max(prefixmax[i-1],nums[i-1]);
        }
        suffixmin[n-1]=nums[n-1];
        for(int j=n-2;j>=0;j--){
            suffixmin[j]=min(suffixmin[j+1],nums[j+1]);
        }
        for(int i=1;i<=n-2;i++){
            if(nums[i]>prefixmax[i] && nums[i]<suffixmin[i]){
                ans+=2;
            }
            else if(nums[i]>nums[i-1] && nums[i]<nums[i+1]){
                ans+=1;
            }
            
        }
        return ans;
    }
};