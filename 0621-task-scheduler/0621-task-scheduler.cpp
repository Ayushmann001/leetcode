class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> mp(26,0);

        for(int i=0;i<tasks.size();i++){
            char ch=tasks[i];
            mp[ch-'A']++;
        }

        int time=0;
        priority_queue<int> pq;


        for(auto i: mp){
            if(i>0)
            pq.push(i);
        }
        
        while(!pq.empty()){
            vector<int> temp;
            for(int i=0;i<n+1;i++){
                if(!pq.empty()){

                int freq=pq.top();
                pq.pop();
                freq--;
                temp.push_back(freq);
                }
            }

            for(int &f : temp){
                if(f>0)
                pq.push(f);
            }

            if(pq.empty()){
                time+=temp.size();
            }
            else{
                time+=n+1;
            }
        }
        return time;
    }
};