class Solution {
public:
   long long change(int n,unordered_map<int,int> m){
    if(n==0) return m[0];
    long long dup=0;
    long long pow=1;
    while(n>0){
        int num=n%10;
        dup+=pow*m[num];
        pow*=10;
        n/=10;

     
    }
    
    return dup;

   }
    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums){
        unordered_map<int,int> m;
        for(int i=0;i<mapping.size();i++){
            m[i]=mapping[i];
        }
        vector<int> dup;
        for(auto a :nums){
            dup.push_back(change(a,m));
        }
        vector<pair<int,int>> pairs;
        for(int i=0;i<dup.size();i++){
            pairs.push_back({nums[i],dup[i]});
        }
        stable_sort(pairs.begin(),pairs.end(),[](auto a,auto b){
            return a.second<b.second;
        });
        vector<int> ans;
        for(int i=0;i<pairs.size();i++){
            ans.push_back(pairs[i].first);
        }
        return ans;
        
    }
};