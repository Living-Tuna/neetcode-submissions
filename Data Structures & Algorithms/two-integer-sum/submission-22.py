class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        my_dict={}
        for i,j in enumerate(nums):
            c = target-j
            if c in my_dict:
                return [my_dict[c],i]
            my_dict[j]=i;
        return None