
class Solution {
   public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        // target - nums[i]
        // then target = 0, add those subset value to res
        // target == -ve that means we had wrong value, i+1

        vector<int> cur;
        vector<vector<int>> res;

        backtrack(nums, cur, res, 0, target);

        return res;
    }

    void backtrack(vector<int>& nums, vector<int>& cur, vector<vector<int>>& res, int i,
                   int target) {
        if (target == 0) {
            res.push_back(cur);
            return;
        }

        if (target < 0 || i >= nums.size()) {
            return;
        }

        // TAKE: reuse the current number
        cur.push_back(nums[i]);
        backtrack(nums, cur, res, i, target - nums[i]);

        // UNDO
        cur.pop_back();

        // SKIP: move to the next number
        backtrack(nums, cur, res, i + 1, target);
    }
};
