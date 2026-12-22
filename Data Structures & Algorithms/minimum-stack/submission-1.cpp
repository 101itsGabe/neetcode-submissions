class MinStack {
public:
    vector<int> stk;
    MinStack() {
    }
    
    void push(int val) {
        stk.push_back(val);
    }
    
    void pop() {    
        stk.pop_back();
    }
    
    int top() {
        return stk.back();
    }
    
    int getMin() {
        int sm = pow(2, 31) - 1;
        for(int n: stk){
            if(n < sm)
                sm = n;
        }
        return sm;
    }
};
