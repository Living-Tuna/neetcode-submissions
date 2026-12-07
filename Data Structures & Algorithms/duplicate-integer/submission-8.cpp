#include<unordered_set>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        for(int n: nums){
            if(set.count(n)>0){
                return true;
            }else{
                set.insert(n);
            }
        }
        return false;
    }
};
