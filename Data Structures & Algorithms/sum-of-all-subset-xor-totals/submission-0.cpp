class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int total{};
        vector<int> path{};

        backtrack(nums, path, total, 0);


        return total;

        
    }

    void backtrack(vector<int>& nums, vector<int>& path, int& total, int start) {
        int add{};
        for(const auto num: path) {add ^= num;}

        total += add;


        for(int i = start; i < nums.size(); i++) {
            path.push_back(nums[i]);
            backtrack(nums, path, total, i + 1);
            path.pop_back();
        }

    }
};

/**


**/