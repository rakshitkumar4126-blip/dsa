class Solution {
public:
    int minSteps(string s, string t){
        unordered_map<char,int> m1;
        unordered_map<char,int> m2;
        for(int i=0;i<s.length();i++){
            m1[s[i]]++;
        }
        for(int i=0;i<t.length();i++){
            m2[t[i]]++;
        }
       int ans=0;
       for(int i=97;i<=122;i++){
    ans+=abs(m1[i]-m2[i]);//saare character ka hi dekh liya
}
        return ans;
    }
};