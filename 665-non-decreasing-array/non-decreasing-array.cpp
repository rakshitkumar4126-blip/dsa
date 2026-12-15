class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size()-1;i++){
           if(nums[i]>nums[i+1]){
            count++;
           
            if(count>1){
                return false;
            }
            if(i==0 || nums[i-1]<=nums[i+1]){
                nums[i]=nums[i+1];//lower the current element
            }
            else{
            nums[i+1]=nums[i];//increase the upper elemet;
            }
           }
            
           
        }
   return true;
        
    }
};
// 3 4 2 3
