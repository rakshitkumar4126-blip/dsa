class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        int ans=1;
        sort(pairs.begin(),pairs.end(),[](auto& a,auto& b){
            return a[1]<b[1];
        });
        int n=pairs.size();
        int last=pairs[0][1];
        for(int i=0;i<n;i++){
            if(pairs[i][0]>last){
                ans++;
                last=pairs[i][1];
            }
            

        }
        return ans;
    }
};