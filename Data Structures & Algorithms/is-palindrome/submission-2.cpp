class Solution {
public:
    bool isPalindrome(string s) {
    string r="";
    string a="";

    for(char ch : s){
        if(isalnum(ch)){
           char val = tolower(ch);
           r = val + r;
           a = a + val;
        }
    } 
    if(r == a)
    return true;
    return false;
    }
};
