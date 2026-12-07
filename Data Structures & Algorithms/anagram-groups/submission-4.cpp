class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> output;
    unordered_map<string,vector<string>> map;
    
    for(auto& s : strs){
        string sorted = s;
        sort(sorted.begin(),sorted.end());
        map[sorted].push_back(s);
    }

    for(auto& s: map){
        output.push_back(s.second);
    }

    return output;
    }
};
