class Solution {
public:
    vector<int> asteroidCollision(vector<int>& nums) {
  
       
        vector<int> st;
        for(int ast:nums){
            bool destroyed=false;

            while(!st.empty() && st.back()>0 && ast<0){
                if(abs(st.back())<abs(ast)){
                    st.pop_back();
                    continue;
                }
                else if(abs(st.back())==abs(ast)){
                    st.pop_back();
                }
                destroyed=true;
                break;
            }
            if(!destroyed){
                st.push_back(ast);
            }
        }
       
        return st;
        
    }
};