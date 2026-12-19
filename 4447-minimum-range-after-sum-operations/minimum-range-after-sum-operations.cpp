class Solution {
public:
    int minRange(int a, int b, int c){
        int maxnum=max({a,b,c});
        int minnum=min({a,b,c});
        int midnum=a+b+c-minnum-maxnum;
        int ans=0;
        ans=min(maxnum-minnum,midnum);
        return ans;



        
    }
};