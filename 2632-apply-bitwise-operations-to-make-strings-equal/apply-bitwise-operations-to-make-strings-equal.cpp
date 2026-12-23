class Solution {
public:
bool zer(string n){
    for(int i=0;i<n.length();i++){
        if(n[i]!='0'){
            return false;
        }
    }
    return true;
}
    bool makeStringsEqual(string s, string target) {
        int n=s.length();
        if(zer(s) && zer(target)) return true;
        return !(zer(s) ||zer(target));
        
       
    }
};