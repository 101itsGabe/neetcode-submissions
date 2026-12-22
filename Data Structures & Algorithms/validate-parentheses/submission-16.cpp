class Solution {
   public:
    bool isValid(string s) {
        if (s.length() <= 1) {
            return false;
        }
        if (!s.contains('(') && !s.contains('{') && !s.contains('[')) {
            return false;
        }
        stack<char> check;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '{' || s[i] == '(' || s[i] == '[')
                check.push(s[i]);
            else {
                if (check.empty()) {
                    return false;
                }
                switch (s[i]) {
                    case ')':
                        if (check.top() == '(') {
                            check.pop();
                        }
                        else
                            return false;
                        break;
                    case '}':
                        if (check.top() == '{') 
                            check.pop();
                        else
                            return false;
                        break;
                    case ']':
                        if (check.top() == '[') 
                            check.pop();
                        
                        else
                            return false;
                        break;
                }
            }
        }

        if (check.empty())
            return true;
        else
            return false;
    }
};
