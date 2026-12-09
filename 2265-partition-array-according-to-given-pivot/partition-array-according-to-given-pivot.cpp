class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n=nums.size();
        vector<int>ans(n);
        int small=0;
        int large=0;
        int pv=0;
        for(int i=0;i<n;i++){
            if(nums[i]==pivot){
                pv++;
            }
            else if(nums[i]<pivot){
                small++;
            }
            else{
                large++;
            }
        }
        for(int j=small;j<(small+pv);j++){
            ans[j]=pivot;
        }
        int i=0;
        int j=small+pv;
        int k=0;
        while(i<n){
            if(nums[i]<pivot){
                ans[k]=nums[i];
                k++;

            }
            else if(nums[i]>pivot){
                ans[j]=nums[i];
                j++;
            }
            i++;
        }

        return ans;
    }
};