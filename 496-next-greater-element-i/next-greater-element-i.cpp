class Solution {
    int findIndex(vector<int>& nums2, int val) {
        for (int i = 0; i < nums2.size(); i++) {
            if (nums2[i] == val)
                return i;
        }
        return -1;
    }

    int GraterVal(vector<int> nums2, int index) {
        for (int i = index; i < nums2.size(); i++) {
            if ((nums2.size() - i) > 1) {
                if (nums2[index] < nums2[i + 1])
                    return nums2[i + 1];
            }
        }
        return -1;
    }

public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;

        for (int i = 0; i < nums1.size(); i++) {
            int index = findIndex(nums2, nums1[i]);
            int graterVal = GraterVal(nums2, index);
            ans.push_back(graterVal);
        }
        return ans;
    }
};