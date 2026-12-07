class Solution {
public:
    int missingNumber(vector<int>& nums) {
    int n = nums.size();
    int actual_sum = n*(n+1)/2;
    int expected_sum=0;
    for(int n : nums){
expected_sum=expected_sum+n;
    }
    return actual_sum-expected_sum;
    }
};
