class Solution {
public:
string bin(int n){
    string ans="";
int pow=1;
    while(n>0){
        ans=to_string(n%2)+ans;
        n/=2;
      

    }
    return ans;
}
    int maxGoodNumber(vector<int>& nums) {
        string rep="";
        vector<string> comp; 
        for(int i=0;i<3;i++){
            string a=bin(nums[i]);
            comp.push_back(a);
        }
        sort(comp.begin(),comp.end(),[](auto a,auto b){
            return a+b>b+a;
        });
        for(int i=0;i<comp.size();i++){
            rep+=comp[i];
        }
        int ans=0;
        int k=0;
        
        for(int i=rep.length()-1;i>=0;i--){
            ans+=pow(2,k)*(rep[i]-'0');
            k++;

        }
        return ans;
    }
};