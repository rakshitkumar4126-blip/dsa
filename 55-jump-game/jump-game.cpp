class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int maxjump=0;
        for(int i=0;i<n;i++){
            if(i>maxjump){
                return false;
            }
            if((nums[i]+i)>maxjump){
                maxjump=nums[i]+i;
            }
            if(maxjump>=n-1){
                return true;
            }
            
        }
        return false;
    }
};