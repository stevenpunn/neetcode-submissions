class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // map val -> index
        unordered_map<int, int> indices;

        // iterate through the nums, assign index value to index
        for (int i = 0; i < nums.size(); i++){
            indices[nums[i]] = i;
        }

        for (int i = 0; i < nums.size(); i++){
            // diff = target - current value
            int diff = target - nums[i];
            // if diff val in indices and diff index != current index 
            if (indices.count(diff) && indices[diff] != i){
                return {i, indices[diff]};
            }
        }
        return {};
    }
};
