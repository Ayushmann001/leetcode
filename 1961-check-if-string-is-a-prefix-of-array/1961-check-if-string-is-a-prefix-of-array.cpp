class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string st="";
        bool a=false;
        for(int i=0;i<words.size();i++){
            st=st+words[i];
            if(st==s){
                a=true;
                break;
            }

        }
        return a;
    }
};