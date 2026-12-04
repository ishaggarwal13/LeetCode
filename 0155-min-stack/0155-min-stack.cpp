class MinStack {
public:
    //two stack to store normal values and one for to store the minimum values to get the operation in O(1)
    stack<int> st;
    stack<int> miniSt;
    MinStack() {

    }
    
    void push(int value) {
        st.push(value);

        if(miniSt.empty() || st.top() <= miniSt.top()){
            miniSt.push(value);
        }
    }
    
    void pop() {
        if(st.top() == miniSt.top()){
            miniSt.pop();
        }
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return miniSt.top();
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