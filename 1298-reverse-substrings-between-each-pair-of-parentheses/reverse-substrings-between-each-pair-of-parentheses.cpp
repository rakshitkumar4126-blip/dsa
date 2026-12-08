class Solution {
public:
    string reverseParentheses(string s) {
        stack<int> st;
        
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                st.push(i);
            }
            else if(s[i]==')'){
               
               int left=st.top();
               reverse(s.begin()+left+1,s.begin()+i);
               st.pop();
               s.erase(s.begin()+i);
               s.erase(s.begin()+left);
              
               i-=2;
               
            }
        }
       
        return s;

    }
};