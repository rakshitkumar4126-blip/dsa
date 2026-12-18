class Solution {
public:
    int balancedString(string s) {
        unordered_map<char,int> count;
        int n=s.length();
        int req=n/4;
        for(int i=0;i<n;i++){
            count[s[i]]++;
            }
          if(count['Q']==req && count['W']==req && count['E']==req &&count['R']==req) 
    {return 0;}
  int ans=n;
  int left=0;
  for(int right=0;right<n;right++){
    count[s[right]]--;
    while(left<n && left<=right && count['Q']<=req && count['W']<=req && count['E']<=req && count['R']<=req){
        ans=min(ans,right-left+1);
        count[s[left]]++;
        left++;
    }
  }
  return ans;
        
    }
};