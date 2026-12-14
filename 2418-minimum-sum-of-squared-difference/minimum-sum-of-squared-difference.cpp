class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        long long ans=0;
        int n=nums1.size();
        vector<int> diff(n,0);
        int maxdiff=0;
        for(int i=0;i<n;i++){
            diff[i]=abs(nums1[i]-nums2[i]);
            maxdiff=max(maxdiff,diff[i]);
        }
        long long a=1LL *k1+k2;
        vector<long long> cnt(maxdiff+1,0);
        for(int i=0;i<n;i++){
            cnt[diff[i]]++;
        }
        for(int d=maxdiff;d>0 && a>0 ;d--){
            long long take=min(cnt[d],a);
            cnt[d]-=take;
            cnt[d-1]+=take;
            a-=take;
        }
        
        for(int d=0;d<=maxdiff;d++){
            ans+=1LL *d*d*cnt[d];
        }
    
        return ans;
        
    }
};