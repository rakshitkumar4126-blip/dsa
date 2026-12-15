class Solution {
public:
    int similarPairs(vector<string>& words){
        int n=words.size();
        int ans=0;
        for(int i=0;i<n;i++){
            vector<int> arr(26,0);
            for(int k=0;k<words[i].length();k++){
                arr[words[i][k]-'a']++;
            }
            for(int j=(i+1);j<n;j++){
                vector<int> freq(26,0);
                for(int p=0;p<words[j].length();p++){
                    freq[words[j][p]-'a']++;
                }
                bool flag=true;
                for(int l=0;l<26;l++){
                    if(arr[l]>0 && freq[l]==0){
                        flag=false;
                        break;

                    }
                    else if(arr[l]==0 && freq[l]>0){
                        flag=false;
                        break;
                    }
                }
                if(flag){
                    ans++;
                }

            }
        }
        return ans;
        
    }
};