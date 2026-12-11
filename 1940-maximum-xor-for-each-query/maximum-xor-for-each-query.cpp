class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        int comp=pow(2,maximumBit)-1;
        vector<int> ans;
        int k=0;
        for(int i=0;i<nums.size();i++){
            k^=nums[i];
            }
            int p=0;
        for(int i=nums.size()-1;i>=0;i--){
            p=comp^k;
            k^=nums[i];
            ans.push_back(p);
        }    

        return ans;
    }
};