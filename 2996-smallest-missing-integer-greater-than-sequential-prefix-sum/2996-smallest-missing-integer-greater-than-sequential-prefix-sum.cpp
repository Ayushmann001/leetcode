class Solution {
public:
    int find(int x,vector<int> nums){
        
        for(int i=0;i<nums.size();i++){
            if(x==nums[i]){
                x=x+1;
            return find(x,nums);
            }
        }
        return x;

    }
    int missingInteger(vector<int>& nums) {
        vector<int> v;
        int sum=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]+1){
                sum=sum+nums[i];
            }
            else{
                break;
            }
        }
        v.push_back(sum);
       

        return find(sum,nums);

    }
};