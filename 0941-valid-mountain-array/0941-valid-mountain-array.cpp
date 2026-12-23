class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        bool a=true;
        if(arr.size()<3){
            return false;
        }
        for(int i=0;i<arr.size()-1;i++){
            if(arr[i]>arr[i+1] && a){
                a=false;
                if(i==0){
                    a=true;
                    break;
                }
            }
            
            
            if(arr[i]==arr[i+1]){
                return false;
            }
            if(a){
                if(arr[i]>arr[i+1]){
                    return false;
                }
            }
            else{
                if(arr[i]<arr[i+1]){
                    return false;
                }
            }
        }
        if(a){
            return false;
        }
        else{
            return true;
        }
    }
};