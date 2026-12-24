#include <iostream>
#include <stack>
#include <cmath>
using namespace std;

int main() {
    stack<int> st;

    // Postfix expression
    string postfix[] = {"6","2","3","+","-","3","8","2","/","+","*","2","^","3","+"};

    int n = sizeof(postfix) / sizeof(postfix[0]);

    for (int i = 0; i < n; i++) {
        string token = postfix[i];

        if (isdigit(token[0])) {
            st.push(stoi(token));
        }
        else {
            int b = st.top();
            st.pop();
            int a = st.top();
            st.pop();

            switch (token[0]) {
                case '+':
                    st.push(a + b);
                    break;
                case '-':
                    st.push(a - b);
                    break;
                case '*':
                    st.push(a * b);
                    break;
                case '/':
                    st.push(a / b);
                    break;
                case '^':
                    st.push(pow(a, b));
                    break;
            }
        }
    }

    cout << "Result = " << st.top();

    return 0;
}