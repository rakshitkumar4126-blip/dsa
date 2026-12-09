class Solution {
public:
    long long minimumSteps(string s) {
        long long ans=0;
        long long n=s.length();
        long long count0=0;

        for(long long i=n-1;i>=0;i--){
            if(s[i]=='0'){
                count0++;
            }
            else{
                ans+=count0;
            }

        }
       
        return ans;
        
    }
};