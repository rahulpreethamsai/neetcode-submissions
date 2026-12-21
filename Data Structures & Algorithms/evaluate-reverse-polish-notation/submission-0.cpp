class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        for (string ch : tokens) {
            if (ch == "+" || ch == "*" || ch == "-" || ch == "/") {
                if (stk.size() >= 2) {
                    int top1 = stk.top();
                    stk.pop();
                    int top2 = stk.top();
                    stk.pop();

                    switch (ch[0]) {
                        case '+':
                            stk.push(top2 + top1);
                            break;
                        case '-':
                            stk.push(top2 - top1);
                            break;
                        case '*':
                            stk.push(top2 * top1);
                            break;
                        case '/':
                            stk.push(top2 / top1);
                            break;
                    }
                }
            }else{
                stk.push(stoi(ch));
            }
        }
        return stk.top();
    }
};
