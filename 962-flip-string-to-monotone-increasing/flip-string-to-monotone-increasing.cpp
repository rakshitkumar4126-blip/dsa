class Solution {
public:
    int minFlipsMonoIncr(string s) {
        int ans=0;
        int n=s.length();
        int ones=0;
       for(int i=0;i<n;i++){
        if(s[i]=='1'){
            ones++;
        }
        else{
            ans=min(ans+1,ones);
        }
       }
        return ans;
    }
};