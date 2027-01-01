class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int first = nums[0];
        int second = INT_MIN;
        int third = INT_MIN;
        int count = 1;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > first) {
                first = nums[i];
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < first && nums[i] >= second) {
                second = nums[i];
                count = 2;
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < second && nums[i] >= third) {
                third = nums[i];
                count = 3;
            }
        }

        if (count == 3)
            return third;

        return first;
    }
};