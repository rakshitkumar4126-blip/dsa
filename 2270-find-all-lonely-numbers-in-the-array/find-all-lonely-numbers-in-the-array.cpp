class Solution {
public:
    vector<int> findLonely(vector<int>& nums) {
        vector<int> ans;
        unordered_map<int,int> m;
        int n=nums.size();
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }
        for(auto p:m){
            if(p.second==1){
                if(m.find(p.first-1)==m.end() && m.find(p.first+1)==m.end()){
                    ans.push_back(p.first);
                }
            }
        }
        return ans;
    }
};