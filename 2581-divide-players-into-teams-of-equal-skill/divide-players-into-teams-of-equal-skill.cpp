class Solution {
public:
    long long dividePlayers(vector<int>& skill) {

        sort(skill.begin(),skill.end());
        int n=skill.size();
        long long ans=0;
        long long sum=0;
        for(int i=0;i<skill.size();i++){
            sum+=skill[i];
        }
        
        int totalteams=n/2;
        int indisum=sum/totalteams;
        if(sum%totalteams!=0) return -1;
        int i=0;
        int j=n-1;
        while(i>=0 && j<n && i<j){
            long long currsum=1LL*skill[i]+skill[j];
            
            if(currsum==indisum){
                ans+=1LL*skill[i]*skill[j];
                              i++;
                j--;
                
            }
            else {
                return -1;
            }
        }

        
        return ans;
    }
};