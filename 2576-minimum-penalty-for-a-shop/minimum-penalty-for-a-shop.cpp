class Solution {
public:
    int bestClosingTime(string customers) {
        int ans=INT_MAX;
        int m=customers.length();
       
        int n=0;
        int total=0;
        for(int i=0;i<m;i++){
            if(customers[i]=='Y'){
                total++;
            }

        }
 int idx=0;
        for(int i=0;i<=m;i++){
            int temp=0;
        if(n>0){
            temp+=n;
        }
        temp+=total;
            if(temp<ans){
                ans=temp;
                idx=i;
            }
            if(i<m){
            if(customers[i]=='Y'){
                total--;
            }
         if(customers[i]=='N'){
            n++;
         }  
            } 
        }
        return idx;
        
    }
};