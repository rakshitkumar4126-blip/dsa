class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<vector<int>> ans;
        sort(intervals.begin(),intervals.end(),[](auto a,auto b){
            if(a[0]==b[0]){
                return a[1]<b[1];
            }
            else{
                return a[0]<b[0];
            }
        });
        for(int i=0;i<n;i++){
            if(i<n-1 && intervals[i][1]>=intervals[i+1][0]){
                intervals[i+1][0]=intervals[i][0];
                intervals[i+1][1]=max(intervals[i+1][1],intervals[i][1]);
            }
            else{
                 ans.push_back(intervals[i]);
            }

        }
        return ans;
    }
};