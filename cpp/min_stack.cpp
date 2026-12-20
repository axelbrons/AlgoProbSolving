#include <iostream>
#include <stdio.h>
#include <cstdlib>
#include <stack>
#include <vector>

using namespace std;

class MinStack {
    stack<int> stk;
    stack<int> stkMin;
public:
    MinStack() {
        
    }

    void push(int val) {

        if (stk.empty()) {
            stk.push(val);
            stkMin.push(val);
        }
        else if(val <= stkMin.top()) {
            stkMin.push(val);
            stk.push(val);
        }
        else {
            stk.push(val);
        }
        
    }

    void pop() {
        
        if (stk.top() == stkMin.top()) {
            stk.pop();
            stkMin.pop();
        }
        else {
            stk.pop();
        }

    }

    int top() {
        return stk.top();
    }

    int getMin() {
        return stkMin.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */

int main()
{
    MinStack* obj = new MinStack();
    obj->push(0);
    obj->push(1);
    obj->push(0);
    cout << obj->getMin() << endl;
    obj->pop();
    cout << obj->getMin() << endl;

}

