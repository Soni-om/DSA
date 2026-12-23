class Solution {
    string count(string s) {
        string newstr = "";

        int i = 0;
        int j = 0;

        while (j < s.length()) {
            if (s[i] == s[j]) {
                j++;
            } else {
                newstr.push_back((char)(j - i) + '0');
                newstr.push_back(s[i]);
                i = j;
            }
        }
        newstr.push_back((char)(j - i) + '0');
        newstr.push_back(s[i]);

        return newstr;
    }
    string solve(int n) {
        if (n == 1) {
            string ans = "1";
            return ans;
        }

        string prev = solve(n - 1);
        return count(prev);
    }

public:
    string countAndSay(int n) {
        string ans = "";
        return solve(n);
    }
};