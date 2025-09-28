#include <iostream>
#include <vector>
using namespace std;

char st[100];
int top = -1;
int priority(char ch){
     if (ch == '+' || ch == '-') return 1;
        if (ch == '*' || ch == '/') return 2;
        if (ch == '^') return 3;
        return 0;
}

void push(char c){
    st[++top]=c;

}
char pop() {
    if (top == -1) return -1;
    return st[top--];
}

int main(){
   string exp;
    cin >> exp;
    char ch;

    for (int i = 0; i < exp.length(); i++) {
        ch = exp[i];

        if (isalnum(ch)) {
            cout << ch;  // ✅ directly print operands
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            char y;
            while ((y = pop()) != '(') {
                cout << y;
            }
        }
        else { // operators
            while (top != -1 && priority(st[top]) >= priority(ch))
                cout << pop();
            push(ch);
        }
    }

    // Pop remaining operators
    while (top != -1)
        cout << pop();

    return 0;
}