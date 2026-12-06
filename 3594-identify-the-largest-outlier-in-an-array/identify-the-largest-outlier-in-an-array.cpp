class Solution {
public:
    int getLargestOutlier(vector<int>& nums){
       unordered_map<int,int> m;
       int n=nums.size();
       int sum=0;
       for(int i=0;i<n;i++){
        m[nums[i]]++;
        sum+=nums[i];
       }
       int ans=INT_MIN;
       for(auto p:m){
        int outlier=p.first;
        int rem=sum-outlier;
        if(rem%2==0){
            if(m.count(rem/2)){
                if(rem/2!=outlier || m[rem/2]>=2){
                    ans=max(ans,p.first);
                }
            }
        }
       }
       return ans;
    }
};