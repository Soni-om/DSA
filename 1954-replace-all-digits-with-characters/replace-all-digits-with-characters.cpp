class Solution {
public:
    string replaceDigits(string s) {
        if (s.length() == 1)
            return s;

        string ans;
        ans.push_back(s[0]);
        for (int i = 1; i < s.length(); i+=2) {
            s[i] = s[i-1] + (s[i] - '0');
        }
        return s;
    }
};