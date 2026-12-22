class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        frequency = {}

        for num in nums:
            frequency[num] = frequency.get(num, 0) + 1
            if frequency.get(num) >= 2:
                return True
        
        return False