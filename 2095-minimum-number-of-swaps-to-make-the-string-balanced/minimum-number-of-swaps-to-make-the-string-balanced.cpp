class Solution {
public:
    int minSwaps(string s){
        int n=s.length();
        int open=0;
        int closed=0;
        int swap=0;
        int i=0;
        int j=n-1;
        while(i<j){
            if(s[i]==']'){
                closed++;
                if(closed>open){
                    while(s[j]!='['){
                    j--;
                    }
                    swap++;
                    closed--;
                    open++;
                
                }

            }
            else{
                open++;
            }
            i++;
        }
        return swap;
        
    }
};