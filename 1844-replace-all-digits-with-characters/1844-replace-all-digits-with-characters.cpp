class Solution {
public:
    string replaceDigits(string s) {
        string ans;
        ans=ans+s[0];
        for(int i=1;i<s.length();i++){
            if(s[i]>='0' && s[i]<='9'){
                ans=ans+char(s[i-1]+ (s[i]-'0'));
            }
            else
            ans=ans+s[i];
        }
        return ans;
    }
};