class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pairs;

        for(int i = 0 ; i < nums.size(); i++){
            pairs[nums[i]] = i;
        }
        for(int i = 0; i < nums.size(); i++){
            int diff = target - nums[i];
            //Basically if the count and the current item at the
            //indicies match and dont equal the current idici
            if(pairs.count(diff) && pairs[diff] != i){
                return{i, pairs[diff]};
            }
        }
        return{};
    }
};
