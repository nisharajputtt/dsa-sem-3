#include <iostream>
#include <stack>
#include <cctype>
#include <algorithm>
#include <cmath>

using namespace std;

void evaluatePrefix(string prefix)
{
    stack<int> st;

    reverse(prefix.begin(), prefix.end());

    for (char ch : prefix)
    {
        if (isdigit(ch))
        {
            st.push(ch - '0');
        }
        else
        {
            int a = st.top();
            st.pop();

            int b = st.top();
            st.pop();

            switch (ch)
            {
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

    int result = st.top();
    cout << "Result = " << result << endl;
}

int main()
{
    string prefix;

    cout << "Enter a prefix expression: ";
    cin >> prefix;

    evaluatePrefix(prefix);

    return 0;
}