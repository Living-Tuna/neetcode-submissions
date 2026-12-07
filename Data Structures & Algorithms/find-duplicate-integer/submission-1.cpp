class Solution {
public:
    int findDuplicate(vector<int>& nums) {
    unordered_set<int> hash;    
        for ( int n : nums){
            if(hash.count(n)>0){
                return n;
            }
            hash.insert(n);
        }
    }
};
