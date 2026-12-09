class MyCircularDeque {
private:
    vector<int> arr;
    int capacity;
    int front;
    int rear;
    int count;  // current number of elements

public:
    MyCircularDeque(int k) {
        capacity = k;
        arr.resize(k);
        front = 0;
        rear = 0;
        count = 0;
    }
    
    bool insertFront(int value) {
        if (isFull()) return false;
        
        // Move front backward (circularly)
        front = (front - 1 + capacity) % capacity;
        arr[front] = value;
        count++;
        return true;
    }
    
    bool insertLast(int value) {
        if (isFull()) return false;
        
        arr[rear] = value;
        rear = (rear + 1) % capacity;
        count++;
        return true;
    }
    
    bool deleteFront() {
        if (isEmpty()) return false;
        
        front = (front + 1) % capacity;
        count--;
        return true;
    }
    
    bool deleteLast() {
        if (isEmpty()) return false;
        
        rear = (rear - 1 + capacity) % capacity;
        count--;
        return true;
    }
    
    int getFront() {
        if (isEmpty()) return -1;
        return arr[front];
    }
    
    int getRear() {
        if (isEmpty()) return -1;
        // rear points to the next empty slot, so the actual last element is at rear-1
        return arr[(rear - 1 + capacity) % capacity];
    }
    
    bool isEmpty() {
        return count == 0;
    }
    
    bool isFull() {
        return count == capacity;
    }
};