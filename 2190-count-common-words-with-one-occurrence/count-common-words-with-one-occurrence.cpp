class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2){
        unordered_map<string,int> m1;
        unordered_map<string,int> m2;
        int n1=words1.size();
        int n2=words2.size();
        for(int i=0;i<n1;i++){
            m1[words1[i]]++;
        }
        for(int j=0;j<n2;j++){
            m2[words2[j]]++;
        }
        int ans=0;
        for(auto p:m1){
            for(auto k:m2){
                if(p.first==k.first && p.second==1 && k.second==1){
                    ans++;
                }
            }
        }
  return ans;
        
    }
};