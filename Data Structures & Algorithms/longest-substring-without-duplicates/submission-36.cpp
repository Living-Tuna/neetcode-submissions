class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    unordered_set<char> hash;
    int l=0,r=0;

    for(int i=0;i<s.size();i++){
        while(hash.find(s[i])!=hash.end()){
            hash.erase(s[l]);
            l++;
        }
        hash.insert(s[i]);
        r = max(r,i-l+1);
    }
    return r;
    }
};
