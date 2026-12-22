class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int count=k;
        int i=0;
        while(i<n && count>0 && nums[i]<0){
            nums[i]=-nums[i];
            i++;
            count--;
           
        }
        if(count%2!=0){
          int minidx=0;
          for(int j=1;j<n;j++){
            if(abs(nums[j])<abs(nums[minidx])){
                minidx=j;
            }
          }
          nums[minidx]=-nums[minidx];
          count--;


        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        return sum;
        
    }
};