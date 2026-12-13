class Solution {
public:
    long long minimumCost(string s) {
        long long ans=0;
        int n=s.length();
       
        for(int i=1;i<n;i++){
            if(s[i]!=s[i-1]){
                ans+=min(i,n-i);//we are not actually changing just think ki wo change ho rhe aise question mein hmesha aise type ke hi logic lget hain
            }
          

        }
      return ans;
        
    }
};