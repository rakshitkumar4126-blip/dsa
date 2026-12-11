class Solution {
public:
    string fractionAddition(string expression){
        vector<int> arr;
        int n=expression.size();
       
        for(int i=0;i<n-1;i++){
            if(expression[i]=='/'){
                i++;
                int x=0;
                while(i<n && isdigit(expression[i])){
                    x=x*10+(expression[i]-'0');
                    i++;
                } 
                arr.push_back(x);
            }
            }
            int lc=1;
             int m=arr.size();
            for(int i=0;i<m;i++){
                lc=lcm(lc,arr[i]);
            }
          for(int i=0;i<arr.size();i++){
            arr[i]=(lc/arr[i]);
          }
          vector<int> prod;
          int j=0;
          while(j<n){
            int sign=1;
            if(expression[j]=='-'){
                sign=-1;
                j++;
            }
            else if(expression[j]=='+'){
                j++;
            }
            int k=0;

            while(j<n && isdigit(expression[j])){
                k=k*10+(expression[j]-'0');
                j++;
            }
            prod.push_back(sign*k);
            while(j<n && expression[j]!='+' && expression[j]!='-'){
                j++;
            }
          }
          int num=0;
          for(int i=0;i<arr.size();i++){
            num+=(arr[i]*prod[i]);

          }  
          int o=gcd(abs(num),lc);
      return to_string(num/o)+'/'+to_string(lc/o);
        
    }
};