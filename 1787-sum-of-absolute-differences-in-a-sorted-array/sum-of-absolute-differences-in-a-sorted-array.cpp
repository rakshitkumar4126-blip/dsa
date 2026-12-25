class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n);
        vector<int> prefixsum(n,0);
        vector<int> suffixsum(n,0);
        for(int i=1;i<n;i++){
            prefixsum[i]=prefixsum[i-1]+nums[i-1];

        }
        for(int j=n-2;j>=0;j--){
            suffixsum[j]=suffixsum[j+1]+nums[j+1];
        }
        for(int i=0;i<n;i++){
            ans[i]=(nums[i]*i)-prefixsum[i]+abs(nums[i]*(n-i-1)-suffixsum[i]);

        }
        return ans;
        
    }
};