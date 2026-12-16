class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int, int> freq;
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }

        //first -> actual number
        //second -> how many times it shows up
        vector<pair<int, int>> arr;
        for(const auto& p: freq){
            arr.push_back({p.second, p.first});
        }

        sort(arr.rbegin(), arr.rend());

        for(int i = 0; i < k; i++){
            ans.push_back(arr[i].second);
        }
        return ans;
    }
};
