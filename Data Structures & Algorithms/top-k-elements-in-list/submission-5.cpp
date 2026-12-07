class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int> freq;
    vector<vector<int>> freqMap(nums.size()+1);

    for(int i:nums){
        freq[i]++;
    }
//freq.first = i;
//freq.second = count;
    for(auto& entry:freq){
        freqMap[entry.second].push_back(entry.first);
    }

    vector<int> res;

    for(int i=freqMap.size()-1;i!=0;i--){
        for(int n : freqMap[i]){
            res.push_back(n);
            if(res.size()==k)
            return res;
        }
    }
    return res;
    }
};
