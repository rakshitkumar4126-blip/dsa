class Solution {
public:
    bool canRemoveAll(vector<int>& types, vector<int>& colors, vector<int>& groupSize) {
        
        int n=types.size();
       
        vector<pair<int,int>> vec;
        
        for(int i=0;i<n;i++){
            int t=types[i];
            int c=colors[i];;
            if(!vec.empty() && types[vec.back().first]==t && colors[vec.back().first]==c){
                ++vec.back().second;
            }
            else{
                vec.emplace_back(i,1);
            }
            if(vec.back().second==groupSize[t]){
                vec.pop_back();
            }
            
        }
        return vec.empty();



        
    }
};