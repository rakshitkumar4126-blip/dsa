class Solution {
public:

    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int,int> m;
        int p=banned.size();
        for(int i=0;i<p;i++){
            m[banned[i]]++;
        }
        int sum=0;
        int ans=0;
        for(int i=1;i<=n;i++){
            
            if(m.find(i)==m.end() && (sum+i)<=maxSum){
                sum+=i;
                ans++;
            }
        }
        return ans;
        
    }
};