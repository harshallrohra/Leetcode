class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        arr = []

        for i in range(len(nums)):
            arr.append((nums[i], i))

        arr.sort()

        l = 0
        r = len(arr) - 1

        while l < r:
            if arr[l][0] + arr[r][0] == target:
                return [arr[l][1], arr[r][1]]

            elif arr[l][0] + arr[r][0] > target:
                r -= 1

            else:
                l += 1

        return [-1, -1]
