class Solution {
public:
    int thirdMax(vector<int>& nums) {
        map<int, int> ma;

        for (int i : nums) {
            ma[i]++;
        }

        int size = ma.size();
        int count = 0;

        if (ma.size() < 3) {
            for (auto i : ma) {
                count++;
                if (count == size) {
                    return i.first;
                }
            }
        } else {

            for (auto i : ma) {
                if (count == (size - 3)) {
                    return i.first;
                }
                count++;
            }
        }
        return -1;
    }
};