class Solution {
public:
    int minimumSum(vector<int>& nums) {
        int ans=INT_MAX;
        int n=nums.size();
        vector<int> prefixmin(n);
        vector<int> suffixmin(n);
        prefixmin[0]=nums[0];
        for(int i=1;i<n;i++){
            prefixmin[i]=min(prefixmin[i-1],nums[i-1]);
        }
        suffixmin[n-1]=nums[n-1];
        for(int j=n-2;j>=0;j--){
            suffixmin[j]=min(suffixmin[j+1],nums[j+1]);

        }
        for(int j=1;j<n-1;j++){
            if(prefixmin[j]<nums[j] && suffixmin[j]<nums[j]){
            int sum=prefixmin[j]+suffixmin[j]+nums[j];
            ans=min(ans,sum);
            }
            
        }
   return (ans==INT_MAX) ? -1:ans;        
    }
};