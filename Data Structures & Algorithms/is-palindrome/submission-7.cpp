class Solution {
public:
    bool isPalindrome(string s) {
    string rev="";
    string str="";
    for(char ch : s){
        if(isalnum(ch)){
            char c = tolower(ch);
            rev=c+rev;
            str=str+c;
        }
    }

if(str==rev)
return true;
else
return false;
    }
};
