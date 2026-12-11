class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k){
        sort(nums.begin(),nums.end());
        long long ans=0;
        long long prev=0;
        long long rem=k;
        for(int n:nums){
            long long x=n;
            if(x>prev+1){
                long long gap=x-prev-1;
                long long take=min(rem,gap);
                ans+=take*(2*prev+take+1)/2;
                rem-=take;
                if(rem==0) return ans;
            }
            prev=max(prev,x);
        }
        if(rem>0){
            ans+=rem*(2*prev+rem+1)/2;
        }
        return ans;
    }
};