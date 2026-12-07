class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string,vector<string>> map;
    vector<vector<string>> result;

    for(auto& s:strs){
        string sorted=s;
        sort(sorted.begin(),sorted.end());
        map[sorted].push_back(s);
    }
    for(auto& s:map){
        result.push_back(s.second);
    }
    return result;
    }
};
