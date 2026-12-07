class Solution {
public:
    int minInsertions(string s){
        stack<int> st;
        int n=s.length();
        int ans=0;
        int i=0;
        while(i<n){
            if(s[i]=='('){
                st.push(s[i]);
                i++;
               }
            else{
                if(i+1<n && s[i]==s[i+1]){// duble))
                    if(!st.empty()){
                    st.pop();
                    }
                    else{
                        ans+=1;
                    }
                    i+=2;
                    
                }
                else{// single )
                if(!st.empty()){
                    st.pop();
                    ans+=1;
                }
                else{
                    ans+=2;
                }
            i++;

                }
                
            }
            
        }
        ans+=2*st.size();
        return ans;
        
    }
};