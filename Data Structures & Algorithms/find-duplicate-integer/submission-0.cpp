class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // output the duplicate number
        // use a hashset to find duplicate numbers
        unordered_set<int> seen;

        // iterate through the list
        for (int num : nums){
            // if the num is already in seen, return it
            if (seen.find(num) != seen.end()){
                return num;
            }
            // add the num to the hashset if it hasnt been seen before
            seen.insert(num);
        }
        return -1;
    }
};
