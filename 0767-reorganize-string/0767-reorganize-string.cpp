class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char,int> mp;

        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }
        priority_queue<pair<int,char>> pq;
        for(auto i:mp){
            pq.push({i.second,i.first});
        }
        string st="";
        if(pq.top().first>((s.length()+1)/2))
        return st;
        else{
           while(pq.size() >= 2){

            pair<int,char> p=(pq.top());
            st=st+pq.top().second;
            pq.pop();

            pair<int,char> q=(pq.top());
            st=st+pq.top().second;
            pq.pop();

            p.first--;
            q.first--;

           
            if(p.first > 0)
                pq.push(p);

            if(q.first > 0)
                pq.push(q);

            }
        }

        if(!pq.empty())
            st += pq.top().second;


        return st;
    }
};