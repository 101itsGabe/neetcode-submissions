class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        // initially immedialty i need a sort
        // after that rack up the length by 1
        // theres something called
        if (nums.size() < 1) {
            return nums.size();
        }

        set<int> s(nums.begin(), nums.end());
        int count = 1, prev = 0, highest = 0;
        for (int n : s) {
            if (n == *s.begin()) {
                prev = n;
                continue;
            }
            if (n != prev + 1) {
                if(count > highest){
                    highest = count;
                }
                count = 1;
            } else {
                count++;
            }
            prev = n;
        }
        if(count > highest){
            highest = count;
        }

        return highest;
    }
};