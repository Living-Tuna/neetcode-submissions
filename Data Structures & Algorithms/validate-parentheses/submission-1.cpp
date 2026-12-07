class Solution {
public:
    bool isValid(string s) {
        char stack[100];
        int top=-1;
        for(char ch : s){
            cout << endl << endl << ch << endl;
            if(ch == '(' || ch == '{' || ch == '['){
            cout << endl <<"opening " << ch;
            top++;
            stack[top] = ch;
            cout << endl <<"stack["<<top<<"]="<<stack[top]; 
            }else if(ch == ')' && stack[top] == '('){
                cout << endl <<"closing" <<stack[top]<<ch;
            top--;
            cout << endl <<"stack["<<top<<"]="<<stack[top]; 
            }else if(ch == '}' && stack[top] == '{'){
                cout << endl <<"closing" <<stack[top]<<ch;
            top--;
            cout << endl <<"stack["<<top<<"]="<<stack[top]; 
            }else if(ch == ']' && stack[top] == '['){
            cout << endl <<"closing" <<stack[top]<<ch;
            top--;
            cout << endl <<"stack["<<top<<"]="<<stack[top]; 

            }else{
                return false;
            }
        }

        cout << endl <<top;
        if(top == -1)
        return true;
        else
        return false;
    }
};
