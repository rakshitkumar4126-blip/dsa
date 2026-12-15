class Solution {
public:
int sumdig(int n){
    int ans=0;
    while(n>0){
        ans+=n%10;
        n/=10;
    }
    return ans;
}
    int maximumSum(vector<int>& nums){
        vector<pair<int,int>> pairs;
        int n=nums.size();
        for(int i=0;i<n;i++){
            pairs.push_back({nums[i],sumdig(nums[i])});
        }
        sort(pairs.begin(),pairs.end(),[](auto& a,auto& b){
            if(a.second==b.second){
                return a.first<b.first;
            }
            return a.second<b.second;

        });
        int ans=-1;
        
        for(int i=0;i<pairs.size();){
            int j=i;
          
           
            while(j<pairs.size() && pairs[j].second==pairs[i].second){
                j++;
                
            }
            if(j-i>=2){
            ans=max(ans,pairs[j-1].first+pairs[j-2].first);
            }
            i=j;
        }

    return ans;
        
    }
};