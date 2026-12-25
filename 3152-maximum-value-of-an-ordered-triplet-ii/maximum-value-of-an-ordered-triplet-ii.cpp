class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        vector<int> leftmax(n,0);
        vector<int> rightmax(n,0);
  //store the maximum elemenstrictly to the left of each index jt
        for(int j=1;j<n;j++){
            leftmax[j]=max(leftmax[j-1],nums[j-1]);
        }
        //store the maximum element strictly to the right of each index j

        for(int j=n-2;j>=0;j--){
            rightmax[j]=max(rightmax[j+1],nums[j+1]);
        }
        //try every valid index  j(1 to n-2)
        for(int j=1;j<n-1;j++){
            long long diff=(long long) leftmax[j]-nums[j];
            long long val=diff*rightmax[j];
            ans=max(ans,val);
        }
        return ans;

        
    }
};