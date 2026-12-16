class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs){
        int ans=0;
        int m=costs.size();
        int a=0;
        
        sort(costs.begin(),costs.end(),[](auto& a,auto& b){
            return a[1]-a[0]>b[1]-b[0];
        });
        for(int i=0;i<m;i++){
          if(a<(m/2)) { 
            ans+=costs[i][0];
            a++;
          }
          else{
            ans+=costs[i][1];
          }
            
            
        }
        return ans;
    }
};