class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int prevlen=0;
        int result=1;
        int n=nums.size();
        if(n<=2) return n;
        int i=0;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }
            int currlen=j-i+1;
            int extendedlen=min(currlen+1,n);//for changing right
            result=max(result,extendedlen);
            if(prevlen>0){
                bool canchangeprevend=(i<2 || nums[i-2]<=nums[i]);
                bool canchangecurrstart=(currlen==1||nums[i-1]<=nums[i+1]);
                if(canchangeprevend || canchangecurrstart){
                    result=max(result,prevlen+currlen);
                }
            }
            
            prevlen=currlen;
            i=j+1;
        
        }
        return result;
    }
};