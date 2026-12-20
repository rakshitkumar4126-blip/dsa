class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        int ans=0;
        int n=brokenLetters.length();
        unordered_map<char,int> m;
        for(int i=0;i<n;i++){
            m[brokenLetters[i]]++;
        }
        int k=text.length();
        int j=0;
        int i=0;
        while(i<k){
         bool cantype=true;
           while(j<k && text[j]!=' '){
            if(m.find(text[j])!=m.end()){
                cantype=false;
                
                }
            j++;
            }
            j++;
           i=j;
           if(cantype){
            ans++;
           }
        }
        return ans;
    }
};