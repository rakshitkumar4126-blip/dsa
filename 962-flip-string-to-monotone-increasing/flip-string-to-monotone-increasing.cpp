class Solution {
public:
    int minFlipsMonoIncr(string s) {
        int ans=INT_MAX;
        int n=s.length();
        vector<int> n1(n,0);
        vector<int> n0(n,0);
        int count=0;
        for(int i=0;i<n;i++){
            n1[i]=count;
            if(s[i]=='1'){
                count++;

            }
        }
        count=0;
        for(int i=n-1;i>=0;i--){
            n0[i]=count;
            if(s[i]=='0'){
                count++;
            }
        }
        for(int i=0;i<n;i++){
            ans=min(ans,n0[i]+n1[i]);
        }
        return ans;
    }
};