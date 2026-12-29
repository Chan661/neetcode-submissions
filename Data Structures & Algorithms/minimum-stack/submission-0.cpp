class MinStack {
    stack<int> s, minStack;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        if (minStack.empty() || val <= minStack.top()) minStack.push(val);
        s.push(val);
    }
    
    void pop() {
        if (minStack.top() == s.top()) minStack.pop();
        s.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return minStack.top();
    }
};
