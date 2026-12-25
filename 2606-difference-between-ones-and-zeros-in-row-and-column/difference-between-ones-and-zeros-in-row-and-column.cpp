class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> ans(n,vector<int>(m));
        vector<int> a,b;
        for(int i=0;i<n;i++){
            int a1=0;
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    a1++;
                }

            }
            a.push_back(a1);
        }
        for(int i=0;i<m;i++){
            int b1=0;
            for(int j=0;j<n;j++){
                if(grid[j][i]==1){
                    b1++;
                }
            }
            b.push_back(b1);
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int val=2*a[i]+2*b[j]-n-m;
                ans[i][j]=val;
            }
        }
        return ans;


        
    }
};