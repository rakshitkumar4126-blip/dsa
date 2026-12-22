class Solution {
public:
    int minDeletion(string s, int k){
        int ans=0;
        int n=s.length();
        unordered_map<char,int> m;
        
        for(int i=0;i<n;i++){
            m[s[i]]++;
        
        }
        vector<pair<char,int>> pairs(m.begin(),m.end());
        sort(pairs.begin(),pairs.end(),[](auto a,auto b){
            return a.second<b.second;
        });
        if(pairs.size()<k){
            return 0;
        }
        if(pairs.size()==k){
            return 0;
        }
        else{
            int del=pairs.size()-k;
            int count=0;
          for(auto p:pairs){
            ans+=p.second;
            count++;
            if(count==del){
                break;
            }

          }
        }
    return ans;
        
    }
};