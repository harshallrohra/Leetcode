class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        mpp = {}
        for i in nums:
            if i not in mpp:
                mpp[i]=1
            else :
                mpp[i]+=1
        sortt= sorted(mpp, key = mpp.get , reverse=True)
        return sortt[:k]
            