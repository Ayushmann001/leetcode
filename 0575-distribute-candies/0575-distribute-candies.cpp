class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int count =0;
        int n=candyType.size();
        unordered_map<int,int>mp;
        for(int i=0;i<candyType.size();i++){
            if(mp[candyType[i]]==0)
            count++;

            mp[candyType[i]]++;
        }
        if(n/2>=count)
        return count;
        else
        return n/2;
    }
};