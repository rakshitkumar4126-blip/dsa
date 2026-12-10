class Solution {
public:
    int minSetSize(vector<int>& arr){
        int n=arr.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[arr[i]]++;
        }
        vector<pair<int,int>> pairs;
        for(auto p:m){
            pairs.push_back({p.first,p.second});
        }
        sort(pairs.begin(),pairs.end(),[](auto a, auto b){
            
               return a.second>b.second;
            
        });
       
        int tarsize=n/2;
        int ans=0;
        for(auto p:pairs){
            if(p.second>=tarsize){
                ans+=1;
                break;
                }
                else{
                    ans++;
                    tarsize-=p.second;
                }
        }
        

        return ans;
    }
};