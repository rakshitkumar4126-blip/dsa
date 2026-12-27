class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        unordered_map<int,int> m;
       vector<int> ans;
       for(int i=0;i<nums.size();i++){
        if(nums[i]%2==0){
            ans.push_back(nums[i]);
            m[nums[i]]++;
        }
       }
       for(int i=0;i<ans.size();i++){
        if(m[ans[i]]==1){
            return ans[i];
        }
       }

       return -1;
       
    }
};