class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        
        
        for(int i=0;i<nums.size();i++){
            int minnum=INT_MAX;
        int maxnum=INT_MIN;
            for(int j=i;j<nums.size();j++){
                minnum=min(minnum,nums[j]);
                maxnum=max(maxnum,nums[j]);
                ans+=(long long)maxnum-minnum;
            }
        }
        return ans;
        
    }
};