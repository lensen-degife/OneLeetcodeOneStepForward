class MinStack {
private:
    stack<int> st;
    stack<int> m;

public:
    MinStack() {}

    void push(int value) {
        st.push(value);
        if (!m.empty()) {
            m.push(min(value, m.top()));
        } else {
            m.push(value);
        }
    }

    void pop() {
        if (!st.empty()) {
            st.pop();
            m.pop();
        }
    }

    int top() {
        if (st.empty()) {
            return -1;
        }
        return st.top();
    }

    int getMin() { return m.top(); }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */