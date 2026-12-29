char stack[100000];
int top =-1;

char peek(){
    return stack[top];
}
void push(char x){
    stack[++top]=x;
}
void pop(){
    top--;
}

bool isValid(char* s) {
    top = -1;

    while (*s != '\0') {
        if (*s == '[' || *s == '(' || *s == '{') {
            push(*s);
        } else if (*s == ')' || *s == ']' || *s == '}') {
            if (top == -1) {
                return false;
            }
            if ((*s == ']' && peek() != '[') ||
                (*s == ')' && peek() != '(') ||
                (*s == '}' && peek() != '{')) {
                return false;
            }
            pop();
        }
        s++;
    }

    return top == -1;
}