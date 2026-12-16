class Solution {
public:
    int longestContinuousSubstring(string s) {
        int ans=0;
        int st=0;
        int n=s.length();
        for(int i=0;i<n-1;i++){
            if(s[i+1]-s[i]!=1){
                st=i+1;
            }
            ans=max(ans,(i-st+1));

        }
  return ans+1;
        
    }
};