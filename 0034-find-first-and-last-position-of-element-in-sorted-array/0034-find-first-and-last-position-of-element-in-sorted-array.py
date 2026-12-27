class Solution(object):
    def searchRange(self, nums, target):
        """
        :type nums: List[int]
        :type target: int
        :rtype: List[int]
        """
        def binarySearch(findFirst):
            low = 0
            high = len(nums) - 1
            position = -1

            while low <= high:
                mid = low + (high - low) // 2

                if nums[mid] == target:
                    position = mid

                    if findFirst:
                        high = mid - 1
                    else:
                        low = mid + 1

                elif nums[mid] < target:
                    low = mid + 1

                else:
                    high = mid - 1

            return position

        return [binarySearch(True), binarySearch(False)]