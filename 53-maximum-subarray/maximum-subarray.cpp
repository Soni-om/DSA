class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currMax = nums[0];
        int globleMax = currMax;

        for(int i=1; i<nums.size(); i++){
            if((currMax + nums[i]) > nums[i]){
                currMax += nums[i];
            }else{
                currMax = nums[i];
            }

            if(globleMax < currMax ){
                globleMax = currMax;
            }
        }

        return globleMax;
    }
};