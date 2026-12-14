class Solution:
    def trap(self, height: list[int]) -> int:
        n: int = len(height)
        total_water_trapped:int = 0
        left_max_arr: list[int] = []
        right_max_arr: list[int] = [0]*n

        left_most_ele: int = height[0]
        right_most_ele: int = height[n-1]

        for i in height:
            if(i > left_most_ele):
                left_most_ele = i
            
            left_max_arr.append(left_most_ele)
        
        for i in range(n-1, -1, -1):
            if(height[i] > right_most_ele):
                right_most_ele = height[i]
            
            right_max_arr[i] = right_most_ele

        for i in range(n):
            total_water_trapped += min(left_max_arr[i], right_max_arr[i]) - height[i]

        return total_water_trapped
