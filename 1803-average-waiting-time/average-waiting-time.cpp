class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers){
        double ans=0;
        long long currtime=0;
        int n=customers.size();
        
        for(int i=0;i<n;i++){
            int entrytime=customers[i][0];
            int waitingtime=customers[i][1];

        currtime=max(currtime,(long long) entrytime) +waitingtime;
        ans+=(currtime-entrytime);
            
            
            
        }
        return ans/n;
        
    }
};