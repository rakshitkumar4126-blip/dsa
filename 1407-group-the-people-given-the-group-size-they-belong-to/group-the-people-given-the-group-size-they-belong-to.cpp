class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes){
        unordered_map<int,vector<int>> m;
        vector<vector<int>> ans;
        int n=groupSizes.size();
        for(int i=0;i<n;i++){
            m[groupSizes[i]].push_back(i);
        }
        for(auto p:m){
            int a=p.second.size();
            int groups=a/p.first;
            int count=0;
                vector<int> dup;
            for(auto c:p.second){
                
                
                    dup.push_back(c);
                   
                    if(dup.size()==p.first){
                        
                        ans.push_back(dup);
                        dup.clear();
                    }

                
            }


        }
        
      return ans;

        
    }
};