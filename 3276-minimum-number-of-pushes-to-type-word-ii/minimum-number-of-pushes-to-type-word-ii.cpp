class Solution {
public:
    int minimumPushes(string word) {
        int ans=0;
        vector<int> f(26,0);
        for(int i=0;i<word.size();i++){
            f[word[i]-'a']++;
        }
        sort(f.rbegin(),f.rend());
        for(int i=0;i<26;i++){
            if(f[i]==0){
                break;
            }
            
                ans+=f[i]*((i/8)+1);
            
        }

        return ans;
    }
};