class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        int checkInt = 0;
        int check = nums[checkInt];
        while (checkInt < nums.size()) {
            for (int i = 0; i < nums.size(); i++) {
                if (checkInt == i)
                    continue;
                else if (check == nums[i]) {
                    return true;
                }
            }
            checkInt++;
            check = nums[checkInt];
        }
        return false;
    }
};