class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int right = 0;
        int ma = 0;

        while(right < nums.size()) {
            if(nums[right] == 0) {
                count = 0;
                right++;
                continue;
            }

            count++;
            ma = max(ma, count);
            right++;
        }

        return ma;
    }
};