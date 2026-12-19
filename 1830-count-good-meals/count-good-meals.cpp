class Solution {
public:
    int countPairs(vector<int>& deliciousness){
        int count=0;
     unordered_map<int,int> m;
     int mod=1e9+7;
     int n=deliciousness.size();
     for(int i=0;i<n;i++){
    
       for(int j=0;j<=21;j++){
        int need=pow(2,j)-deliciousness[i];
        if(m.find(need)!=m.end()){
            count=(count+m[need])%mod;
        }
        

       }
       m[deliciousness[i]]++;
     }
     return count;
        
    }
};