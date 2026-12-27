class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }
        priority_queue<pair<int,char>> pq;

        for(auto i:mp){
            pq.push({i.second,i.first});
        }

        string st="";
        while(!pq.empty()){
            int m=pq.top().first;
            char c=pq.top().second;
            pq.pop();
            for(int i=0;i<m;i++){
                st+=c;
            }
        }
        return st;
    }
};