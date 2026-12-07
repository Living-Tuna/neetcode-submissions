class Solution {
public:
    bool isValid(string s) {
    char arr[10];
    int top=-1;
    for(char ch: s){
        if((ch=='(')||(ch=='{')||(ch=='[')){
            top++;
            arr[top]=ch;
        }else if ((ch==')')&& (arr[top]=='(')){
            top--;
        }else if ((ch=='}') && (arr[top]=='{')){
            top--;
        }else if((ch==']') && (arr[top]=='[')){
            top--;
        }else{
            return false;
        }
    }
    if(top==-1)
    return true;
    return false;
}

};
