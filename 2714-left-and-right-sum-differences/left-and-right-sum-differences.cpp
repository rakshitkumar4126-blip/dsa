class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        
        int left=0;
        int right=0;
        for(int i=0;i<n;i++){
            right+=nums[i];
        }
        vector<int>ans;
        
       
        
        for(int i=0;i<n;i++){
            right-=nums[i];
           
            
            ans.push_back(abs(left-right));
             left+=nums[i];
            
        }
        return ans;
    }
};