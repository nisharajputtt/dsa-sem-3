#include <iostream>
#include <stack>
#include <cctype>
using namespace std;

int precedence(char op)
{
    if(op=='^')
        return 3;
    if(op=='*' || op=='/')
        return 2;
    if(op=='+' || op=='-')
        return 1;
    return 0;
}

string fun(string infix)
{
    string postfix = "";
    stack<char> st;

    for(char op : infix)
    {
        if(isalnum(op))
        {
            postfix += op;
        }
        else if(op=='(')
        {
            st.push(op);
        }
        else if(op==')')
        {
            while(!st.empty() && st.top()!='(')
            {
                postfix += st.top();
                st.pop();
            }
            if(!st.empty())
                st.pop();
        }
        else
        {
            while(!st.empty() && st.top()!='(' &&
                  (precedence(st.top()) > precedence(op) ||
                  (precedence(st.top()) == precedence(op) && op!='^')))
            {
                postfix += st.top();
                st.pop();
            }
            st.push(op);
        }
    }

    while(!st.empty())
    {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main()
{
    string infix;
    cout << "Enter the infix expression: ";
    cin >> infix;

    cout << "The postfix expression is: " << fun(infix);

    return 0;
}