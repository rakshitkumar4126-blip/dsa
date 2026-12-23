class Solution {
public:
    bool checkStrings(string s1, string s2) {
        if(s1.length()!=s2.length()) return false;
        unordered_map<char,int> m1,m2,m3,m4;
        for(int i=0;i<s1.length();i++){//duplicat echaracters h isliye hm indexs nhi store krwa skte toh hm store krwa rhe ki wo character odd indices pe kitni baar aaya and even indices pe kitni baar
            if(i%2==0){
                m2[s1[i]]++;
                m4[s2[i]]++;
            }
            else{
                m1[s1[i]]++;
                m3[s2[i]]++;
            }
        }
        if(m1.size()!=m3.size() || m2.size()!=m4.size());
        for(auto p:m1){
            if(p.second!=m3[p.first]){
                return false;
            }
        }
        for(auto p:m2){
            if(p.second!=m4[p.first]){
                return false;
            }
        }
        return true;
       
    }
};