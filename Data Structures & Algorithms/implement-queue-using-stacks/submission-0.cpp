class MyQueue {
      stack<int> st1, st2;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        st1.push(x);
    }
    
    int pop() {
        while(!st1.empty()){
            int tp = st1.top();
            st1.pop();
            st2.push(tp);
        }

        int res = st2.top();
        st2.pop();
        while(!st2.empty()){
            int topp = st2.top();
            st2.pop();
            st1.push(topp);
        }
        return res;
    }
    
    int peek() {
         while(!st1.empty()){
            int tp = st1.top();
            st1.pop();
            st2.push(tp);
        }

        int res = st2.top();
        while(!st2.empty()){
            int topp = st2.top();
            st2.pop();
            st1.push(topp);
        }
        return res;
    }
    
    bool empty() {
        if(st1.empty()){
            return true;
        }
        return false;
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