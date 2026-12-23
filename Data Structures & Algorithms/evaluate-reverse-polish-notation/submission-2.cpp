class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> ints;
        for (int i = 0; i < tokens.size(); i++) {
            if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/") {
                int cur = ints.top();
                ints.pop();
                int ans = 0;
                if (tokens[i] == "+")
                    ans = cur + ints.top();
                else if (tokens[i] == "*")
                    ans = cur * ints.top();
                else if (tokens[i] == "-")
                    ans = ints.top() - cur;
                else if (tokens[i] == "/")
                    ans = ints.top() / cur;
                ints.pop();
                ints.push(ans);
            } else {
                string curNum = "";
                bool isNeg = false;
                int final = 0;
                for (char c : tokens[i]) {
                    if (c == '-') isNeg = true;
                    if (isdigit(c)) {
                        curNum += c;
                    }
                }

                final = stoi(curNum);
                if (isNeg) 
                    final = stoi(curNum) * -1;

                ints.push(final);
            }
        }
        return ints.top();
    };
};
