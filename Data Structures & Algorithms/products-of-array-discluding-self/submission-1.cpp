class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size());
        int max = 1, zeroCount = 0;
        for (int n : nums) {
            if(n == 0)
                zeroCount++;
            else
                max = max * n;
        }

        if(zeroCount > 1){
            return vector<int>(nums.size(), 0);
        }

        for (int i = 0; i < nums.size(); i++) {
            if(zeroCount > 0)
                ans[i] = (nums[i] == 0) ? max : 0;
            else
                ans[i] = max / nums[i];
        }
        return ans;
    }
};
