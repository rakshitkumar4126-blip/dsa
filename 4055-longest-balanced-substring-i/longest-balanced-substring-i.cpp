class Solution {
public:
    int longestBalanced(string s){
        int n=s.length();
        int maxans=0;
        for(int i=0;i<n;i++){
            unordered_map<char,int>m;
            for(int j=i;j<n;j++){
                m[s[j]]++;
                int mn=INT_MAX;
                int mx=INT_MIN;
                for(auto p:m){
                    mn=min(mn,p.second);
                    mx=max(mx,p.second);
                }
                if(mn==mx){
                    maxans=max(maxans,j-i+1);
                }
            }

        }
        return maxans;
    }
};