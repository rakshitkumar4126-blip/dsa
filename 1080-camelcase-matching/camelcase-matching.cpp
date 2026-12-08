class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> ans;
        vector<string> temp;
        for(const string s:queries){
            int i=0;
            int j=0;
            bool match=true;
            while(i<s.length()){
                if(j<pattern.length() && s[i]==pattern[j]){
                    i++;
                    j++;
                }
                else if(s[i]>='a' && s[i]<='z'){
                    i++;
                }
                else{
                    match=false;
                    break;
                }

            }
           if(match && j==pattern.length()){
            ans.push_back(true);
           }
           else{
            ans.push_back(false);
           }
        }
        return ans;
        
    }
};