class MinStack {
public:
    stack<long long >st;
    long long  mini;
    MinStack() {
        
        
    }
    
    void push(int value) {
        if(st.empty()){
            mini=value;
            st.push(value);

            
        }
        else{
            if(value>=mini){
                st.push(value);
            }
            else{
                st.push((2LL*value-mini));
                mini=value;
            }
        }
        
    }
    
    void pop() {
        long long  temp=st.top();
        if(temp<mini){
            mini=2LL*mini-temp;
            st.pop();
        }
        else{
            st.pop();
        }
        
    }
    
    int top() {
          if(st.top() < mini)
        return (int)mini;

    return st.top();
    }
    
    int getMin() {
        return (int)mini;
        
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