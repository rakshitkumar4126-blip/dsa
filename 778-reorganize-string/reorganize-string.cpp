class Solution {
public:
    string reorganizeString(string s){
        string ans(s.length(),' ');
        unordered_map<char,int>m;
        for(int i=0;i<s.length();i++){
            m[s[i]]++;
        }
        vector<pair<char,int>> pairs;
        for(auto p:m){
            pairs.push_back({p.first,p.second});
        }
        sort(pairs.begin(),pairs.end(),[](auto& a,auto& b){
            if(a.second==b.second){
                return a.first<b.first;            }
                else{
                    return a.second>b.second;
                }
        });
        if(pairs[0].second>(s.length()+1)/2){
            return "";
        }
        int i=0;
    for(int j=0;j<pairs.size();j++){    
        int count=pairs[j].second;
        
        while(count!=0){
            if(i>=s.length()){
                i=1;
            }
            ans[i]=pairs[j].first;
            i+=2;
            count--;
        }
    }
  return ans;
   
        
    }
};