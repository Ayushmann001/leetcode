class Solution {
public:
    string toHex(int num) {
        if(num==0)
        return "0";

        string st="0123456789abcdef";
        string s;
        unsigned int n=num;
        while(n>0){
            int r=n%16;
            s.push_back(st[r]);
            n=n/16;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};