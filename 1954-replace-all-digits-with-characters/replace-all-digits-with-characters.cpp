class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans;
        for(int i=0;i<n;i++){
            char temp=s[i];
            if(isdigit(temp))temp=s[i-1]+(s[i]-'0');
            ans+=(temp);
        }
        return ans;
    }
};