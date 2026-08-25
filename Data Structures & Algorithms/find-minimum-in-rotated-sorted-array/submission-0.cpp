class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            // If mid element is greater than high element, 
            // the minimum MUST be in the right half (excluding mid).
            if (nums[mid] > nums[high]) {
                low = mid + 1;
            } 
            // Otherwise, the minimum is in the left half (including mid).
            else {
                high = mid;
            }
        }

        // When low == high, we've converged on the minimum element.
        return nums[low];
    }
};
