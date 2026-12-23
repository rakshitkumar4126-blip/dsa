class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) {
        vector<long long > ans;
        long long a=nums[0];
        long long b=2*nums[0];
        ans.push_back(b);
        long long max1=a;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<max1){
                b+=(nums[i]+max1);



            }
            else{
                b+=2*nums[i];
                max1=nums[i];
            }
            ans.push_back(b);

        }
        return ans;
        
    }
};