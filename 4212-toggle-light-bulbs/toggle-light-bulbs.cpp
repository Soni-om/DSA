class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> ma;
        vector<int> ans;

        for (int i : bulbs) {
            if (ma.find(i) == ma.end()) {
                ma[i] = 1;
            } else {
                if (ma[i] == 1) {
                    ma[i] = 0;
                } else {
                    ma[i] = 1;
                }
            }
        }

        for (auto i : ma) {
            if (i.second == 1) {
                ans.push_back(i.first);
            }
        }

        return ans;
    }
};