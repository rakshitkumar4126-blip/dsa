class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        unordered_map<int,int> m;//stores the rightmost index
     
        for(int right=0;right<n;right++){
            if(m.count(nums[right])){
                ans++;
            }
     m[nums[right]]=right;
        }
        return ans;
    }
};