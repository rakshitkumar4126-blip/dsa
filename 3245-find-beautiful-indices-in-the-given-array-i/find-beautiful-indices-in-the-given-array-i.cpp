class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        vector<int> ans;
        vector<int> idxa,idxb;
        size_t pos=s.find(a,0);
        while(pos!=string::npos){
            idxa.push_back(pos);
            pos=s.find(a,pos+1);
        }
        pos=s.find(b,0);
        while(pos!=string::npos){
            idxb.push_back(pos);
            pos=s.find(b,pos+1);
        }
        int j=0;
        for(int i:idxa){
            while(j<idxb.size() && idxb[j]<i-k){
                j++;
            }
            if(j<idxb.size() && abs(i-idxb[j])<=k){
                ans.push_back(i);
            }
        }
        return ans;
    }
};