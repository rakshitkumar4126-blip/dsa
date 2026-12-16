class Solution {
public:
    int maximumTop(vector<int>& nums, int k){
        int n=nums.size();
        if(n==1 && k%2==1) return -1;
        int ans=-1;
        int ans1=-1;
        for(int i=0;i<n-1;i++){
            ans=max(ans,nums[i]);
            
        }
        if(n==k) return ans;
        if(k>n){ return max(ans,nums[n-1]);

        }
        for(int i=0;i<k-1;i++){
            ans1=max(ans1,nums[i]);
        }
        ans1=max(ans1,nums[k]);
        return ans1;
        
    }
};