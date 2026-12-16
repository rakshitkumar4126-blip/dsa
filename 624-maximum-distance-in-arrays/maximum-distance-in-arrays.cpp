class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int ans=0;
        int m=arrays.size();
        int p=arrays[0].size()-1;
        int compmin=arrays[0][0];
        int compmax=arrays[0][p];
        for(int i=1;i<m;i++){
            int n=arrays[i].size()-1;
            int mint=arrays[i][0];
            int maxt=arrays[i][n];
            ans=max(ans,abs(compmax-mint));
            ans=max(ans,abs(compmin-maxt));
            compmin=min(compmin,mint);
            compmax=max(compmax,maxt);

        }
        return ans;
    }
};