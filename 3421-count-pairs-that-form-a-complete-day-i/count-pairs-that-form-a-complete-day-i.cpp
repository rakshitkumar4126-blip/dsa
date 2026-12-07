class Solution {
public:
    int countCompleteDayPairs(vector<int>& hours){
        unordered_map<int,int> m;
        int ans=0;
        for(int i=0;i<hours.size();i++){
            int x=hours[i]%24;
            int rem=(24-x)%24;
            ans+=m[rem];
            m[x]++;

        }
        return ans;
        
    }
};