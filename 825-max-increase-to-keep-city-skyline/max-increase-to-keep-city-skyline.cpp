class Solution {
public:
int rowmax(vector<vector<int>> a,int i,int n){
    int ans=INT_MIN;
    for(int j=0;j<n;j++){
        ans=max(ans,a[i][j]);
    }
    return ans;
}
int colmax(vector<vector<int>> a,int i,int n){
    int ans=INT_MIN;
    for(int j=0;j<n;j++){
        ans=max(ans,a[j][i]);
    }
    return ans;
}
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
        int ans=0;
        int n=grid.size();
     for(int i=0;i<grid.size();i++){
        int a=rowmax(grid,i,n);
  
        for(int j=0;j<grid[0].size();j++){
               int b=colmax(grid,j,n);
            ans+=min(a,b)-grid[i][j];
            
        }
     }
     return ans;
        
    }
};