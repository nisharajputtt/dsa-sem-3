#include <iostream>
#include <stack>
#include <vector>
#include <string>
#include <cctype>
#include <cmath>
using namespace std;

int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/' || c == '%') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

vector<string> convert(string s) {
    stack<char> st;
    vector<string> post;

    for (int i = 0; i < s.size();) {
        if (isspace(s[i])) {
            i++;
        }
        else if (isdigit(s[i])) {
            string num = "";
            while (i < s.size() && isdigit(s[i]))
                num += s[i++];
            post.push_back(num);
        }
        else if (s[i] == '(') {
            st.push(s[i++]);
        }
        else if (s[i] == ')') {
            while (!st.empty() && st.top() != '(') {
                post.push_back(string(1, st.top()));
                st.pop();
            }
            st.pop();
            i++;
        }
        else {
            char op = s[i];

            while (!st.empty() && st.top() != '(' &&
                  (precedence(st.top()) > precedence(op) ||
                  (precedence(st.top()) == precedence(op) && op != '^'))) {
                post.push_back(string(1, st.top()));
                st.pop();
            }

            st.push(op);
            i++;
        }
    }

    while (!st.empty()) {
        post.push_back(string(1, st.top()));
        st.pop();
    }

    return post;
}

long long evaluate(vector<string> post) {
    stack<long long> st;

    for (string x : post) {
        if (isdigit(x[0])) {
            st.push(stoll(x));
        }
        else {
            long long b = st.top(); st.pop();
            long long a = st.top(); st.pop();

            switch (x[0]) {
                case '+': st.push(a + b); break;
                case '-': st.push(a - b); break;
                case '*': st.push(a * b); break;
                case '/': st.push(a / b); break;
                case '%': st.push(a % b); break;
                case '^': st.push((long long)pow(a, b)); break;
            }
        }
    }

    return st.top();
}

int main() {
    string s;

    cout << "Enter infix expression: ";
    getline(cin, s);

    vector<string> post = convert(s);

    cout << "Postfix Expression: ";
    for (string x : post)
        cout << x << " ";

    cout << "\nResult: " << evaluate(post);

    return 0;
}