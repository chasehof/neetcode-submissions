class Solution {
   public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        std::set<std::vector<int>> seen;
        std::vector<std::vector<int>> ans{};
        std::vector<int> path{};
        backtrack(nums, seen, ans, path, 0, target);

        return ans;
    }

    void backtrack(std::vector<int>& nums, std::set<std::vector<int>>& seen,
                   std::vector<std::vector<int>>& ans, std::vector<int>& path, int start,
                   int target) {
        int sum{};
        for (auto num : path) {
            sum += num;
        }
        if (sum == target && !seen.count(path)) {
            ans.push_back(path);
        } else if (sum > target) {
            return;
        }

        for (int i = start; i < nums.size(); i++) {
            path.push_back(nums[i]);
            backtrack(nums, seen, ans, path, i, target);
            path.pop_back();
        }
    }
};

/**




[2569] target 9

2


**/