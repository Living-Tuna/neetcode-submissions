class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int> hash;
    for(int i=0;i<numbers.size();i++){
        int c = target - numbers[i];
        if(hash.find(c)!=hash.end()){
            return {hash[c]+1,i+1};
        }else{
            hash[numbers[i]]=i;
        }
    }
    }
};
