#include <iostream>
#include <stack>
#include <string>
using namespace std;

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

string infix_to_postfix(string expr) {
    stack<char> st;
    string result = "";

    for (char ch : expr) {
        if (isalnum(ch)) {
            result += ch;
        } else if (ch == '(') {
            st.push(ch);
        } else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                result += st.top(); st.pop();
            }
            st.pop();  // remove '('
        } else { // operator
            while (!st.empty() && precedence(st.top()) >= precedence(ch)) {
                result += st.top(); st.pop();
            }
            st.push(ch);
        }
    }

    while (!st.empty()) {
        result += st.top(); st.pop();
    }

    return result;
}

int evaluate_postfix(string expr) {
    stack<int> st;

    for (char ch : expr) {
        if (isdigit(ch)) {
            st.push(ch - '0'); // convert char to int
        } else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            switch (ch) {
                case '+': st.push(a + b); break;
                case '-': st.push(a - b); break;
                case '*': st.push(a * b); break;
                case '/': st.push(a / b); break;
            }
        }
    }

    return st.top();
}

int main() {
    int choice;
    string expr;

    cout << "Expression Calculator Menu:\n";
    cout << "1. Convert Infix to Postfix\n";
    cout << "2. Evaluate Infix Expression\n";
    cout << "3. Evaluate Postfix Expression\n";
    cout << "Enter your choice: ";
    cin >> choice;
    cin.ignore();

    if (choice == 1) {
        cout << "Enter INFIX expression: ";
        getline(cin, expr);
        cout << "Postfix: " << infix_to_postfix(expr) << endl;
    } 
    else if (choice == 2) {
        cout << "Enter INFIX expression (with digits only): ";
        getline(cin, expr);
        string postfix = infix_to_postfix(expr);
        cout << "Postfix: " << postfix << endl;
        cout << "Value  : " << evaluate_postfix(postfix) << endl;
    } 
    else if (choice == 3) {
        cout << "Enter POSTFIX expression: ";
        getline(cin, expr);
        cout << "Value: " << evaluate_postfix(expr) << endl;
    } 
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
