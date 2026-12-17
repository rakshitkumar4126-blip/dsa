class Solution {
public:
    vector<long long> getDistances(vector<int>& nums) {
        
        int n=nums.size();
        vector<long long> ans(n,0);
        unordered_map<int,vector<int>> m;
        for(int i=0;i<n;i++){
            m[nums[i]].push_back(i);
        }
        for(auto& [val,idx]:m){
            int k=idx.size();
            long long total_sum=0;
            for(int pos:idx){
                total_sum+=pos;
            }
           long long left_sum=0;
           for(int i=0;i<k;i++){
            long long curr=idx[i];
            long long right_sum=total_sum-left_sum-curr;
            long long left_dist=i*curr-left_sum;
            long long right_dist=right_sum-((k-1-i)*curr);

            ans[curr]=left_dist+right_dist;
            left_sum+=curr;
           }

        }
    
        return ans;
    }
};