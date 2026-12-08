class MyQueue {
private:
    stack<int> output;
    stack<int> qu;
    void transfer(){
        if(qu.empty()){
            while(!output.empty()){
                qu.push(output.top());
                output.pop();
            }
        }
    }
public:
    MyQueue() {
    }
    
    void push(int x) {
        output.push(x);
    }
    
    int pop() {
        transfer();
        int frontval = qu.top();
        qu.pop();
        return frontval;
    }
    
    int peek() {
        transfer();
        return qu.top();
    }
    
    bool empty() {
        return output.empty() && qu.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */