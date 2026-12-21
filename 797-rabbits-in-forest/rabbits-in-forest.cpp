class Solution {
public:
    int numRabbits(vector<int>& answers) {
        int ans=0;
        unordered_map<int,int> m;
        for(int i=0;i<answers.size();i++){
            m[answers[i]]++;
        }
        for(auto p:m){
            int groupsize=p.first+1;
            int groups=(p.second+groupsize-1)/groupsize;
            ans+=groups*groupsize;
        }

        return ans;
    }
};