class Solution {
public:
    int minimumRounds(vector<int>& tasks){
        int ans=0;
        unordered_map<int,int> m;
        for(int i=0;i<tasks.size();i++){
            m[tasks[i]]++;
        }
        for(auto p:m){
            if(p.second==1){
                return -1;

            }
            
                ans+=(p.second+2)/3;
           
        }

        return ans;
    }
};