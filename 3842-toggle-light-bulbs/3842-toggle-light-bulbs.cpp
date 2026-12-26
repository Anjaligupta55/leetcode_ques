class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_map<int,bool>mp;
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]=false;
        }
        for(int i=0;i<bulbs.size();i++){
            if(mp[bulbs[i]]){
                mp[bulbs[i]]=false;
            }else{
                mp[bulbs[i]]=true;
            }
        }
        for(auto it:mp){
            if(it.second){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};