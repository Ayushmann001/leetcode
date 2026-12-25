class Solution {
public:
    int minDeletion(string s, int k) {
        
        unordered_map<char,int> mp;
        int sum=0;
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
            
        }
        
        priority_queue<pair<int,char>,vector<pair<int,char>>,greater<pair<int,char>>> pq;

        for(auto i :mp){
            pq.push({i.second,i.first});
            sum++;
        }
            int i=0;
        if(sum<=k)
        return 0;
        else{
            while(sum>k){
                i=i+pq.top().first;
                pq.pop();
                
                sum--;
            }
        }
        return i;

        

    }
};