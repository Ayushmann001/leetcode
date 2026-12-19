class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int> v;
        vector<int> v1;
        vector<int> v2;
        v1.push_back(0);
        int sum1=0;
        for(int i=1;i<nums.size();i++){
            sum1=sum1+nums[i-1];
            v1.push_back(sum1);
        }
        int sum2=0;
        v2.push_back(0);
        for(int i=nums.size()-1;i>0;i--){
            sum2=sum2+nums[i];
            v2.push_back(sum2);
        }
        reverse(v2.begin(),v2.end());

        for(int i=0;i<v1.size();i++){
            v.push_back(abs(v1[i]-v2[i]));
        }
        return v;
    }
};