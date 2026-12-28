class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
       int left = 0;                      // Pointer at the start of the array
        int right = numbers.size() - 1;    // Pointer at the end of the array

        while (left < right) {
            int currentSum = numbers[left] + numbers[right];

            if (currentSum == target) {
                return {left + 1, right + 1}; // Return 1-based indices
            } 
            else if (currentSum < target) {
                left++;  // Sum is too small, move left pointer right to increase it
            } 
            else {
                right--; // Sum is too big, move right pointer left to decrease it
            }
        }

        return {-1, -1}; // Fallback if no solution exists
    }
};