class Solution {
public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
        vector<int> ans;
        sort(items.begin(),items.end());
        int max1=INT_MIN;
        for(int i=0;i<items.size();i++){
            max1=max(max1,items[i][1]);
            items[i][1]=max1;

        }
    for(int q:queries){
        int left=0;
        int right=items.size()-1;
        int best=0;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(items[mid][0]<=q){
                best=items[mid][1];
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        ans.push_back(best);

    }

        return ans;



        
    }
};