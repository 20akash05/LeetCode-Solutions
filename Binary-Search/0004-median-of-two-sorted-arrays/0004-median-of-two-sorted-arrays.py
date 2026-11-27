class Solution:
    def findMedianSortedArrays(self, nums1: List[int], nums2: List[int]) -> float:
        size = (len(nums1)+len(nums2))
        mid = size//2
        result = []*size
        i,j = 0,0
        while i < len(nums1) and j < len(nums2):
            if nums1[i] < nums2[j]:
                result.append(nums1[i])
                i += 1
            else:
                result.append(nums2[j])
                j += 1
        result.extend(nums1[i:])
        result.extend(nums2[j:])
        if size%2 == 0:
            return (result[mid]+result[mid-1])/2
        else:
            return result[mid]
        