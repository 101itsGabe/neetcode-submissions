class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ansVec;
        unordered_map<string,vector<string>> sorted; //<string, sorted>

        for(int i = 0; i < strs.size(); i++){
            string sortedStr = strs[i];
            sort(sortedStr.begin(), sortedStr.end());
            sorted[sortedStr].push_back(strs[i]);
        };

        for(auto &i : sorted){
            ansVec.push_back(i.second);
        }

        return ansVec;
    }
};
