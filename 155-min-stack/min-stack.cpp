//space optimal approach
class MinStack {
public:
    int mini=INT_MAX;
    stack<long long>st;
    MinStack() {
    }
    
    void push(int value) {
        if(st.empty()){
            st.push(value);
            mini=value;
        }
        else{
            if(value<mini){
                long long temp=2*(long long)value-mini;
                st.push(temp);
                mini=value;
            }
            else{
                st.push(value);
            }
        }
    }
    void pop() {
        if(st.empty())return;
        long long x=st.top();st.pop();
        if(x<mini){
            long long temp=2*(long long)mini-x;
            mini=temp;
        }
    }
    
    int top() {
        if(st.empty())return -1;
        long long x=st.top();
        if(x<mini){
            return mini;
        }
        return st.top();
    }
    
    int getMin() {
        return mini;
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