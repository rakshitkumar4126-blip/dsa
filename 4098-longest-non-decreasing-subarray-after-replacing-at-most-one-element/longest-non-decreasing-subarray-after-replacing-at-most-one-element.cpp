class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        int n=nums.size();
        int count=0;
    if(n<=2) return n;
    vector<int> prefix(n,1),suffix(n,1);
    for(int i=1;i<n;i++){
       if(nums[i-1]<=nums[i]){
           prefix[i]=prefix[i-1]+1;
       }
    }
    for(int i=n-2;i>=0;i--){
        if(nums[i]<=nums[i+1]){
            suffix[i]=suffix[i+1]+1;
        }
    }
    int maxans=1;
    for(int i=0;i<n;i++){
        if(i>0) maxans=max(maxans,prefix[i-1]+1);
        if(i<n-1) maxans=max(maxans,suffix[i+1]+1);

        if(i>0 && i<n-1 && nums[i-1]<=nums[i+1]){
            maxans=max(maxans,prefix[i-1]+1+suffix[i+1]);
        }
    }
    return maxans;
    }
};