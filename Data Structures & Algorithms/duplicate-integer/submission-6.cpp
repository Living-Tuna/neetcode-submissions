#include<unordered_set>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
    unordered_set<int> hash;

    for(int n: nums){
        if(hash.count(n)>0)
        return true;
        else
        hash.insert(n);
    }
    return false;
    }
};
