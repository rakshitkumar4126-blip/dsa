class Solution {
public:
    long long countCompleteDayPairs(vector<int>& hours){
        long long ans=0;
        unordered_map<int,int> m;
        for(int j=0;j<hours.size();j++){
            int rem=(hours[j]%24);
            int x=(24-rem)%24;
            ans+=m[x];
            m[hours[j]%24]++;
        }
  return ans;


        
    }
};