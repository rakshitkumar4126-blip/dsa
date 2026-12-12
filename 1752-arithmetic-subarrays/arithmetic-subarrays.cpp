class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int n=l.size();
        int m=nums.size();
        vector<bool> ans(n);
        for(int i=0;i<n;i++){
            int a=l[i];
            int b=r[i];
            bool ism=true;
            vector<int> temp(nums.begin()+a,nums.begin()+b+1);
            sort(temp.begin(),temp.end());
            int k=temp[1]-temp[0];
            for(int j=2;j<temp.size();j++){
                
                if(temp[j]-temp[j-1]!=k){
                    ism=false;
                    ans[i]=false;
                    break;
                }
            }
            if(ism){
            ans[i]=true;
            }
        }
     return ans;
        
    }
};