class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<int> pq;
        for(auto i: gifts){
            pq.push(i);
        }
        for(int i=0;i<k;i++){
            int a=pq.top();
            pq.pop();
            int b=sqrt(a);
            pq.push(b);
        }
        long long sum=0;
        while(!pq.empty()){
            sum=sum+pq.top();
            pq.pop();
        }
        return sum;
    }
};