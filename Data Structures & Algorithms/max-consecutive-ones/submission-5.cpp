class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int maxCount = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 1){
                count++;
            }
            else if(nums[i] != 1){
                if(maxCount == 0){
                    maxCount = count;
                }
                else if(count > maxCount){
                    maxCount = count;
                }
                count = 0;
            }
            if(i == nums.size() - 1){
                std::cout << "count: " << count;
                std::cout << "maxCount: " << maxCount;
                if(count > maxCount){
                    maxCount = count;
                }
            }
        }
        return maxCount;
    }
};