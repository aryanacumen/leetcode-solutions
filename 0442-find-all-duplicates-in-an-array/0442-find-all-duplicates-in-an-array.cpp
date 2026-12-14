class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_set<int> st;
        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            auto result = st.insert(nums[i]);
            
            if (result.second == false) {
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};