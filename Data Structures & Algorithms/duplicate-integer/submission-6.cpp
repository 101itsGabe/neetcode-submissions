class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> map;
        // this for loop is a read only because of const
        for (int n : nums) {
            if(map.count(n)){
                return true;
            }
            map.insert(n);
        }
        return false;
    }
};