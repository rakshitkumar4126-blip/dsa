class Solution {
public:
    int numberOfSubstrings(string s, int k){
        int n=s.length();
        int ans=0;
      
        for(int i=0;i<n;i++){
            unordered_map<char,int> m;
            for(int j=i;j<n;j++){
                m[s[j]]++;
                if(m[s[j]]==k){
                    ans+=(n-j);
                    break;
                }

            }

        }
        return ans;

        
    }
};