
class MinStack {
public:
    int MAX = 30000;
    int arr[30000];
    int minArr[30000];
    int t;

    MinStack() {
        t = -1;
    }
    
    void push(int value) {
        if(t == MAX-1) {
            return;
        }
        
        t++;
        arr[t] = value;

        if(t == 0)
            minArr[t] = value;
        else
            minArr[t] = min(minArr[t-1], value);
    }
    
    void pop() {
        if(t == -1) {
            return;
        }
        
        t--;
    }
    
    int top() {
        return arr[t];
    }
    
    int getMin() {
        return minArr[t];
    }
};


/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */