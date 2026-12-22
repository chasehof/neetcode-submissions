class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int duplicates{1};
        int k{};
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != nums[k]){
                k++;
                nums[k] = nums[i];
                duplicates++;
            }

        }


        return duplicates;
        
    }
};