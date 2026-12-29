class MinStack {
public:
    long long mini = LLONG_MAX;
    stack<long long> st;

    MinStack() {
    }

    void push(int value) {
        if(st.empty()) {
            st.push(value);
            mini = value;
        }
        else {
            if(value < mini) {
                st.push(2LL * value - mini);
                mini = value;
            }
            else {
                st.push(value);
            }
        }
    }

    void pop() {
        if(st.empty()) return;

        long long x = st.top();
        st.pop();

        if(x < mini) {
            mini = 2LL * mini - x;
        }

        if(st.empty()) {
            mini = LLONG_MAX;
        }
    }

    int top() {
        if(st.empty()) return -1;

        long long x = st.top();

        if(x < mini) {
            return (int)mini;
        }

        return (int)x;
    }

    int getMin() {
        if(st.empty()) return -1;

        return (int)mini;
    }
};