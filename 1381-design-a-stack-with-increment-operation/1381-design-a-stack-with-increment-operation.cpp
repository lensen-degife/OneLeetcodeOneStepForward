class CustomStack {
private:
    vector<int> st;
    vector<int> inc;
    int maxSize;
    int top;
public:
    CustomStack(int maxSize) {
        this->maxSize = maxSize;
        st.resize(maxSize);
        inc.resize(maxSize, 0);
        top = -1;
    }
    
    void push(int x) {
        if(top < maxSize-1){
            top++;
            st[top] = x;
            inc[top] = 0;
        }
    }
    
    int pop() {
        if(top== -1){
            return -1;
        } 
         int res = st[top] + inc[top];
        if (top > 0) {
            inc[top - 1] += inc[top];
        }
        inc[top] = 0;
        top--;
        return res;
        
    }
    
    void increment(int k, int val) {
    if(top == -1 || k<=0){
        return;
    }
         int idx = min(k - 1, top);
        inc[idx] += val;
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */