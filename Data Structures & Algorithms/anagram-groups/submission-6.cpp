class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> map;
        string sorted;
        vector<vector<string>> output;
        for(auto& entry:strs){
            sorted = entry;
            sort(sorted.begin(),sorted.end());
            map[sorted].push_back(entry);
        }

        for(auto& entry:map){
            output.push_back(entry.second);
        }
        return output;
    }
};
