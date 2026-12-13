class Solution {
public:
    string replaceDigits(string s) {
        if (s.length() == 1)
            return s;

        string ans;

        for (int i = 0; i < s.length(); i++) {
            if ((i % 2) == 0) {
                ans.push_back(s[i]);
            } else {
                int n = s[i] - '0';
                if ((s[i - 1] + n) <= 'z' && (s[i - 1] + n) >= 'a')
                    ans.push_back(s[i - 1] + n);
            }
        }
        return ans;
    }
};