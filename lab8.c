/*Design, Develop and Implement a Program in C for converting an Infix 
Expression to Postfix Expression. Program should support for both 
parenthesized and free parenthesized expressions with the operators: +, -, *, /, %(Remainder), ^(Power) and alphanumeric operand*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX 100
char stack[MAX];
int top = -1;
void push(char ch) {
    if (top < MAX - 1) {
        top = top + 1;
        stack[top] = ch;
    }
}
char pop() {
    if (top == -1) return '\0';
    char ch = stack[top];
    top = top - 1;
    return ch;
}
char peek() {
    if (top == -1) return '\0';
    return stack[top];
}
int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}
int isRightAssociative(char op) {
    return op == '^';
}
int isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^';
}
void infixToPostfix(char infix[], char postfix[]) {
    int k = 0;
    int len = strlen(infix);
    for (int i = 0; i < len; i++) {
        char ch = infix[i];
        if (isalnum(ch)) {
            postfix[k] = ch;
            k = k + 1;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            while (top != -1 && peek() != '(') {
                postfix[k] = pop();
                k = k + 1;
            }
            pop();
        } else if (isOperator(ch)) {
            while (top != -1 && isOperator(peek())) {
                char topOp = peek();
                if ((precedence(topOp) > precedence(ch)) || (precedence(topOp) == precedence(ch) && !isRightAssociative(ch))) {
                    postfix[k] = pop();
                    k = k + 1;
                } else break;
            }
            push(ch);
        }
    }
    while (top != -1) {
        postfix[k] = pop();
        k = k + 1;
    }
    postfix[k] = '\0';
}
int main() {
    char infix[100], postfix[100];
    printf("Enter Infix Expression: ");
    scanf("%s", infix);
    infixToPostfix(infix, postfix);
    printf("Postfix Expression: %s\n", postfix);
    return 0;
}