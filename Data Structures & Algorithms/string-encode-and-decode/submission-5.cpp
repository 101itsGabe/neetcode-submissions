class Solution {
   public:
    string encode(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }
        vector<string> sizes;
        vector<string> str;
        string ans = "";

        for (string s : strs) {
            ans += to_string(s.length());
            ans += ',';
        }
        ans += "#";

        for (string s : strs) {
            ans += s;
        }
        return ans;
    }

    vector<string> decode(string s) {
        if (s.empty()) return {};
        vector<int> sizes;
        string tempS = "";
        int i = 0;
        while (s[i] != '#') {
            if (s[i] == ',') {
                cout << tempS << endl;
                sizes.push_back(stoi(tempS));
                tempS = "";
            } else {
                tempS += s[i];
            }
            i++;
        }
        i++; // for after the #
        vector<string> ans;
        for (int sz : sizes) {
            ans.push_back(s.substr(i, sz));
            i += sz;
        }
        return ans;
    }
};
