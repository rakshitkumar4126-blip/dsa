class Solution {
public:
    string removeKdigits(string num, int k){
       stack<int> st;
       st.push(num[0]);
       int n=num.length();
       int count=0;
       string ans="";
       for(int i=1;i<num.length();i++){

        
            while(!st.empty() && count<k && st.top()>num[i]){
            st.pop();
            count++;
           }
           
        
         st.push(num[i]);
        

       }
       while(count<k && !st.empty()){
        st.pop();
        count++;
       }
       while(!st.empty()){
        ans+=st.top();
        st.pop();
       }
       reverse(ans.begin(),ans.end());
       int j=0;
       while(ans[j]=='0'){
        j++;
       }
       ans.erase(0,j);
       if(ans.empty()){
        return "0";
       }
       else{
        return ans;
       }
    }
};