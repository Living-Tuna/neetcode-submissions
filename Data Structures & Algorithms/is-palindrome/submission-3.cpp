class Solution {
public:
    bool isPalindrome(string s) {
    string a="",b="";

    for(char ch : s){
        if(isalnum(ch)){
            char val = tolower(ch);
            a=val+a;
            b=b+val;
        }
    }

    if(a==b)
    return true;
    return false;
    }
};
