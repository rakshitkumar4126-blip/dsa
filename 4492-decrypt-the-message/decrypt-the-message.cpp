class Solution {
public:
    string decryptMessage(string s) {
        string ans="";
        int j=0;
        while(j<s.length()){
            string words="";
            string key="";
            while(j<s.length() && s[j]!='#'){
                words+=s[j];
                j++;
            }
            j++;
            while(j<s.length() && s[j]!=' '){
             key+=s[j];
             j++;
            }
            j++;
            int k=stoi(key)%26;
            for(int p=0;p<words.length();p++){
                words[p]='a'+(words[p]-k-'a'+26)%26;
            }
            if(!ans.empty()){
            ans+=' ';
            }
            
                ans+=words;
            


        }
        return ans;
        
    }
};