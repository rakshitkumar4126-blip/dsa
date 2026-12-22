class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<pair<int,int>> pairs;
        vector<int> ans;
        int n=nums.size();
        for(int i=0;i<n;i++){
            pairs.push_back({nums[i],i});
        }
        sort(pairs.rbegin(),pairs.rend());
        pairs.resize(k);
        sort(pairs.begin(),pairs.end(),[](auto a,auto b){
            return a.second<b.second;
        });
        for(auto p:pairs){
            ans.push_back(p.first);
        }
        return ans;
    }
};