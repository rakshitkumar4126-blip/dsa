class Solution {
public:
    int secondHighest(string s) {
        
        vector<int> c(10,0);
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])){
                c[s[i]-'0']++;
            }
        }
        int p=0;
        for(int i=9;i>=0;i--){
            if(c[i]>0){
                p++;
            }
            if(p==2){
                return i;
            }
        }
        return -1;
    }
};