class Solution {
public:
    int minimumLength(string s) {
        int ans=0;
        unordered_map<char,int> m;
        for(int i=0;i<s.length();i++){
            m[s[i]]++;
        }
        for(auto& p:m){
           if(p.second%2==1){
             ans+=1;//odd
           }
             else{
                ans+=2;//even
             }
                
           }
        
       
    return ans;
        
    }
};