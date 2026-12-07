class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int ans=0;
        int n=tickets.size();
        
        int i=0;
       while(i<n && tickets[k]!=0){
         if(tickets[i]>0){
            ans+=1;
            tickets[i]--;
        }
        
        if(i==n-1){
            i=-1;
        }
       
        i++;

       }
        return ans;
    }
};