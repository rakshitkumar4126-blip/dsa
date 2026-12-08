class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue){
        int ans=0;
        for(vector<string> m:items){
            if((ruleKey=="type" && m[0]==ruleValue) || (ruleKey=="color" && m[1]==ruleValue) || (ruleKey=="name" && m[2]==ruleValue)){
                ans++;
            }

        }
        return ans;
        
    }
};