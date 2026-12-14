class Solution {
public:
    string removeDigit(string number, char digit){
      int n=number.length();
    string maxans="";
        for(int i=0;i<n;i++){
            if(number[i]==digit){
                string ans="";
                ans=number.substr(0,i)+number.substr(i+1);
                
                maxans=max(maxans,ans);
            }
        }
        return maxans;
        
    }
};