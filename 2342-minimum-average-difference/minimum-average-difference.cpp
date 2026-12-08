class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        long long n=nums.size();
       
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        
        long long first=abs((sum/n)-0);
       
        long long idx=n-1;
        long long right=0;
        long long count=n-1;
        long long count2=1;
        for(long long i=n-1;i>0;i--){
            sum-=nums[i];
            right+=nums[i];
            long long avg=abs(sum/count-right/count2);
            count--;
            count2++;
            if(avg<=first){
                first=avg;
                idx=i-1;
            }
            }
        return idx;


        
    }
};