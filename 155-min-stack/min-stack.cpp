
class MinStack {
public:
    stack<int> st;
    stack<int> minst;

    MinStack() {
    }

    void push(int val) {
        // 1. Push val into main stack
        st.push(val);

        // 2. If minSt is empty, push val
        if(minst.empty()){
            minst.push(val);
        }
        // 3. Otherwise, push the minimum
        //    of val and minSt.top()
        else{
            minst.push(min(val,minst.top()));
        }
    }

    void pop() {
        // Remove the top from both stacks
        st.pop();
        minst.pop();
    }

    int top() {
        // Return the top of main stack
        return st.top();
    }

    int getMin() {
        return minst.top();
        // Return the top of minimum stack
    }
};
