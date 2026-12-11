class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k){
       long long ans=(long long)(k)*((long long)(k+1))/2;
       unordered_map<int,int> m;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(m[nums[i]]>=1) continue;
            if(nums[i]<=k) {ans+=k+1-nums[i];k=k+1;m[nums[i]]++;}
            
        }
        return ans;
    }
};