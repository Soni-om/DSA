class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<long long> copy;

        for(long long i: nums){
            copy.push_back(abs(i));
        }

        sort(copy.begin(), copy.end());

        long long ans = copy[copy.size()-2] * copy[copy.size()-1] * 100000;

        return ans;


    }
};