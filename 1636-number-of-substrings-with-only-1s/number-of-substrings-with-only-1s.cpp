class Solution {
public:
    int numSub(string s) {
        long long ans=0;
        int n=s.length();
        int mod=1e9+7;
        for(int i=0;i<n;i++){
            long long cont=0;
            while(i<n && s[i]=='1'){
                i++;
                cont++;
            }
            ans=(ans+((cont*(cont+1))/2)%mod)%mod;

        }
        return ans;
    }
};