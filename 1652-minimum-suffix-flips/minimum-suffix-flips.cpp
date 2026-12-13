class Solution {
public:
    int minFlips(string target){
        int ans=0;
        char state='0';
       for(char c:target){
        if(c!=state){
            ans++;
            state=c;//aage ki flip ho gyi
        }

       }
       return ans;
    }
};