class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k){
        int n=nums1.size();
        vector<pair<int,int>> pairs(n);
        //pair nums2 with nums1 to presereve index alignmet
        for(int i=0;i<n;i++){
            pairs[i]={nums2[i],nums1[i]};
        }
        //sort descending by nums2 values
        sort(pairs.rbegin(),pairs.rend());
        //min heap to keep track of largezt elements
        priority_queue<int,vector<int>,greater<int>> min_heap;
        long long curr_sum=0;
        long long max_score=0;
        for(auto& [n2,n1] : pairs){
            min_heap.push(n1);
            curr_sum+=n1;
            //keep only top k elements
            if(min_heap.size()>k){
                curr_sum-=min_heap.top();
                min_heap.pop();
            }
            //once we have k elements
            if(min_heap.size()==k){
                max_score=max(max_score,curr_sum*(long long)n2);
            }
        }
        return max_score;
}
};