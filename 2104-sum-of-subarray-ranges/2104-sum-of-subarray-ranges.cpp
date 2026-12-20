class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        vector<int> v;
        for(int i=0;i<nums.size();i++){
            int mini=INT_MAX;
            int maxi=INT_MIN;
            for(int j=i;j<nums.size();j++){
                mini=min(mini,nums[j]);
                maxi=max(maxi,nums[j]);

                v.push_back(maxi-mini);
            }
        }
        long long sum=0;
        for(int i=0;i<v.size();i++){
            sum=sum+v[i];
        }
        return sum;
    }
};