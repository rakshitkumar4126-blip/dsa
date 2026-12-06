class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        vector<string> ans;
        unordered_map<string,int> m;
        for(int i=0;i<words.size();i++){
            m[words[i]]++;
        }
        vector<pair<string,int>> pairs;
     
       for(auto p: m){
        pairs.push_back({p.first,p.second});
       
        
       }
       sort(pairs.begin(),pairs.end(),[](pair<string,int>& a,pair<string,int>& b){
        if(a.second==b.second){
        return a.first<b.first;
        }
        
         return  a.second>b.second;
        
       });
       for(int i=0;i<k;i++){
        ans.push_back(pairs[i].first);
       }
        
        return ans;
    }
};