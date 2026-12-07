class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
    priority_queue<int> storage(nums.begin(),nums.end());
    for(int i=1;i<k;i++){
        storage.pop();
    }
    return storage.top();
    }
};
