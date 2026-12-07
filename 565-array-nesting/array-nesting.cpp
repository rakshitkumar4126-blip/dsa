class Solution {
public:
    int arrayNesting(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        vector<char> arr(n,0);
        for(int i=0;i<n;i++){
            int count=0;
            int x=i;
            while(arr[x]!='1'){
                count++;
                arr[x]='1';
                x=nums[x];
            }
            ans=max(ans,count);

        }
        
            
            

        return ans;
        
    }
};