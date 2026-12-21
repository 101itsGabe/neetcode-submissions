class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int sum = 1;
        vector<int> ans;
        int zeroCount = 0;
        for(int n: nums){
            if (n == 0){
                zeroCount++;
            }
            else{
                sum *= n;
            }
        }
        if(zeroCount >= 2){
            return vector<int>(nums.size(), 0);
        }
        for(int n: nums){
            if(zeroCount == 1){
                if(n == 0){
                    ans.push_back(sum);
                }
                else{
                    ans.push_back(0);
                }
            }
            else{
            ans.push_back(sum/n);
            }
        }
        return ans;
    }
};
