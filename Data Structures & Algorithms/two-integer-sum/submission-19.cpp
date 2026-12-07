class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> hashCount;
        int x;
        for(int i=0;i<nums.size();i++){
        x = target - nums[i];
        if(hashCount.find(x)!=hashCount.end())
        return {hashCount[x],i};
        hashCount[nums[i]]=i; 
        }
    }
};
