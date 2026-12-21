class Solution {
public:
    int numRabbits(vector<int>& answers) {
        int ans=0;
        unordered_map<int,int> m;
        for(int i=0;i<answers.size();i++){
           if(m[answers[i]]==0){
            ans+=answers[i]+1;
            m[answers[i]]=answers[i];

           }
           else{
            m[answers[i]]--;
           }
        }
       

        return ans;
    }
};