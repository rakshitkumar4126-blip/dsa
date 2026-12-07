class Solution {
public:
    bool doesAliceWin(string s){
        int count=0;
        if(s.empty()) return false;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                return true;
            }
        }
        return false;
    }
};