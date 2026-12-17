class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        unordered_set<string> available(supplies.begin(),supplies.end());
        vector<string> ans;
        vector<bool> created(recipes.size(),false);
        bool addnew=true;
        while(addnew){
            addnew=false;
            for(int i=0;i<recipes.size();i++){
                if(created[i]) continue;//alread made recipes

                bool canmake=true;
                for(auto& ing:ingredients[i]){
                 if(available.find(ing)==available.end()){
                    canmake=false;
                    break;
                 }
                }
                if(canmake){
                    available.insert(recipes[i]);
                    ans.push_back(recipes[i]);
                    created[i]=true;
                    addnew=true;//trigger another pass
                }
            }



        }
        return ans;
    }
};