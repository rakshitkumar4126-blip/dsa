class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        vector<pair<pair<int,int>,double>> pairs;
        for(int i=0;i<arr.size();i++){
            for(int j=i+1;j<arr.size();j++){
                pairs.push_back({{arr[i],arr[j]},(double)arr[i]/arr[j]});
               
            }
        }
        sort(pairs.begin(),pairs.end(),[](auto& a , auto &b){
            return a.second<b.second;
        });
        vector<int> ans;
        ans.push_back(pairs[k-1].first.first);
        ans.push_back(pairs[k-1].first.second);
        return ans;
        
    }
};