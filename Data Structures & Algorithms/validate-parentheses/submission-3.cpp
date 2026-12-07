class Solution {
public:
    bool isValid(string s) {
        char stack[100];
        int top=-1;
        for(char ch : s){
            if(ch == '(' || ch == '{' || ch == '['){
            top++;
            stack[top] = ch;
            }else if(ch == ')' && stack[top] == '('){
            top--;
            }else if(ch == '}' && stack[top] == '{'){
            top--;
            }else if(ch == ']' && stack[top] == '['){
            top--;
            }else{
                return false;
            }
        }
        if(top == -1)
        return true;
        else
        return false;
    }
};
