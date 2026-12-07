class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;    
        for(string s: strs){
            encoded = encoded + s +"-";
        }
        cout<<encoded;
        return encoded;

    }
    vector<string> decode(string s) {
        string val;
        vector<string> result;
        for(char ch:s){
            if(ch=='-'){
            result.push_back(val);
            val="";
            }else{
                val=val+ch;
            }

        }
        return result;
    }
};
