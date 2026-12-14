class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        // mark the numbers that are present
        for (int i = 0; i < nums.size(); i++) {
            int index = abs(nums[i]) - 1;

            if (nums[index] > 0) {
                nums[index] = -nums[index];
            }
        }

        // append the missing numbers to the ans array
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) {
                ans.push_back(i+1);
            }
        }

        return ans;
    }
};