class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mp;

        for(int i=0;i<bulbs.size();i++){
            if(mp[bulbs[i]]==false)
            mp[bulbs[i]]=true;
            else
            mp[bulbs[i]]=false;

        }
        vector<int> v;
        for(auto i:mp){
            if(i.second==true){
                v.push_back(i.first);
            }
        }
        sort(v.begin(),v.end());
        return v;
    }
};