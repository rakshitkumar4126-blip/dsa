class Solution {
public:
bool pn(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return false;
    }
    return true;
}
    int largestPrime(int n) {
        int sum=0;
        int ans=0;
        for(int i=2;i<=n;i++){
           if(pn(i)){
            if(sum+i>n){
                break;
            }
            sum+=i;
            
           
           if(pn(sum)){
            ans=sum;
           }
           }

        }
        return ans;
        
    }
};