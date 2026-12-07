class Solution {
   public:
    vector<vector<int>> res;
    vector<vector<int>> permute(vector<int>& nums) {
        // rather then creating new array
        // find possiblity and backtrack

        backtrack(nums, 0);
        return res;
    }

   private:
    void backtrack(vector<int>& nums, int idx) {
        if (nums.size() <= idx) {
            res.push_back(nums);
            return;
        }
        for (int i = idx; i < nums.size(); i++) {
            swap(nums[i], nums[idx]);
            backtrack(nums, idx + 1);
            swap(nums[i], nums[idx]);
        }
    }
};

// my logic: we will choose one main number that will
// go with parameter
// remaining number will be stored in

// solve with key-value pairing system
// vector<vector<int>> res;

//         int i = 0;

//         if (nums.size() == 0)
//             return res;
//         else if (nums.size() == 1) {
//             res.push_back({nums[0]});
//             return res;
//         };

//         backtrack(res, nums, sub, i);
//         return res;
//     }

//    private:
//     void backtrack(vector<vector<int>>& res, vector<int>& nums, vector<int>& sub, int i) {
//         if (sub.size() == nums.size()) {
//             res.push_back(perm);
//             return;
//         }
//         if (i == nums.size() || i > nums.size()) return;
//         sub.push_back(nums[i]);
//         backtrack(res, nums, sub, i + 1);
//         sub.pop_back();
//         backtrack(res, nums, sub, i + 2);