class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations){
        int n=nums.size();
        int m=operations.size();
        unordered_map<int,int> m1;
        for(int i=0;i<n;i++){
            m1[nums[i]]=i;
           }
        for(auto p:operations){
            int oldval=p[0];
            int newval=p[1];
            int index=m1[oldval];
            nums[index]=newval;
            m1[newval]=index;        }
     
        
       
     
     
     return nums;
        
    }
};