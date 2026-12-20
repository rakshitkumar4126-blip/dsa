class Solution {
public:
    int minDeletions(string s) {
        int ans=0;
        unordered_map<char,int> m;
        int n=s.length();
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        unordered_set<int> used;
        for(auto& p:m){
        int val=p.second;
        while(val>0 && used.count(val)){
            ans++;
            val--;
        }
        if(val>0){//val means frequesncy
            used.insert(val);
        }

        }
        return ans;

    }
};