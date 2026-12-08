class Solution {
public:
    int monotoneIncreasingDigits(int n){
        string a=to_string(n);
        int marker=a.length();
        for(int i=marker-1;i>0;i--){
            if(a[i]<a[i-1]){
                a[i-1]--;
                marker=i;
            }
        }
       
        
        for(int j=marker;j<a.length();j++){
            a[j]='9';

        }
        return stoi(a);

        
    }
};