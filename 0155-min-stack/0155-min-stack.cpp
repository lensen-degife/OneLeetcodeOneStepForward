class MinStack {
private:
    std::stack<long long> st;
    long long minVal;

public:
    MinStack() {}

    void push(int value) {
        long long val = value;
        if (st.empty()) {
            minVal = val;
            st.push(val);
        } else if (val < minVal) {
            st.push(2 * val - minVal); // Encode previous min
            minVal = val;
        } else {
            st.push(val);
        }
    }

    void pop() {
        if (st.empty()) return;
        long long topVal = st.top();
        st.pop();
        if (topVal < minVal) {
            minVal = 2 * minVal - topVal; // Restore previous min
        }
    }

    int top() {
        long long topVal = st.top();
        return (topVal < minVal) ? (int)minVal : (int)topVal;
    }

    int getMin() {
        return (int)minVal;
    }
};
