class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        if(n<3) return 0;
        for(int i=0;i<n-2;i++){
            for(int j=i+2;j<n;j++){
                if(nums[j]-nums[j-1] ==nums[j-1]-nums[j-2]){
                    ans++;
                }
                else{
                    break;
                }

            }
        }
  return ans;
        
    }
};