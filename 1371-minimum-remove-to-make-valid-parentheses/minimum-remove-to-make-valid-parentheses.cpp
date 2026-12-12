class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int> st;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                st.push(i);

            }
            else if(s[i]==')'){
                if(!st.empty()){
                    st.pop();
                }
                else{
                    s[i]='*';
                }
            }
        
        }


       
       string ans;
        while(!st.empty()){
           s[st.top()]='*';
           st.pop();
        }
        for(char c:s){
            if(c!='*'){
                ans+=c;
            }
        }
        
        
        return ans;
        
    }
};