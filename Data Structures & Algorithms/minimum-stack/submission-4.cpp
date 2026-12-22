class MinStack {
   public:
    int min = pow(2, 31) - 1;
    vector<int> stk, prev;

    MinStack() {}

    void push(int val) {
        if (val <= min) {
            prev.push_back(min);
            min = val;
        }
        stk.push_back(val);
    }

    void pop() {
        if (!stk.empty()) {
            if(stk.back() == min && !prev.empty()){
                min = prev.back();
                prev.pop_back();
            }
            stk.pop_back();
        }
    }

    int top() { return stk.back(); }

    int getMin() { return min; }
};
