class MyStack {
private:
    queue<int> output;
    queue<int> input;

public:
    MyStack() {
        
    }
    
    void push(int x) {
        input.push(x);

        while(!output.empty()){
            input.push(output.front());
            output.pop();
        }
        swap(input, output);
    }
    
    int pop() {
        int topVal = output.front();
        output.pop();
        return topVal;
    }
    
    int top() {
        return output.front();
    }
    
    bool empty() {
        return input.empty() && output.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */