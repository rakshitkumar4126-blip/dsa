class Solution {
public:
    int nthMagicalNumber(int n, int a, int b){
        int mod=1e9+7;
        long long lc=lcm((long long)a,(long long)b);
        int count=0;
        long long low=min(a,b);
        long long high=(long long)n *min(a,b);
        while(low<high){
            long long mid=low+(high-low)/2;
            long long count=(mid/a)+(mid/b)-(mid/lc);//inclusion exclusion
            if(count<n){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return low%mod;
        
    }
};