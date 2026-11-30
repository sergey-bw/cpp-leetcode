/**
 * 416. Partition Equal Subset Sum
 * https://leetcode.com/problems/partition-equal-subset-sum
 * 
 * Given an integer array nums, return true if you can partition the array into two subsets
 * such that the sum of the elements in both subsets is equal or false otherwise.
 * 
 * Example 1:
 *     Input: nums = [1,5,11,5]
 *     Output: true
 *     Explanation: The array can be partitioned as [1, 5, 5] and [11].
 * 
 * Example 2:
 *     Input: nums = [1,2,3,5]
 *     Output: false
 *     Explanation: The array cannot be partitioned into equal sum subsets.
 * 
 * Constraints:
 *     1 <= nums.length <= 200
 *     1 <= nums[i] <= 100
 */

#include <cassert>
#include <vector>
#include <numeric>
#include <bitset>
#include <cstddef>

class Solution {
public:
    bool canPartition(const std::vector<int>& nums) {
        const int sum = std::accumulate(nums.begin(), nums.end(), 0);
        if (sum % 2 != 0) {
            return false;
        }

        constexpr std::size_t kMaxHalfSum = 10000; // Ограничение из условия: 200 * 100 / 2
        std::bitset<kMaxHalfSum + 1> dp{};
        dp[0] = true;

        const int half_sum = sum / 2;
        for (const int number : nums) {
            if (number > half_sum) {
                break;
            }
            dp |= dp << number;
            if (dp[half_sum]) {
                break;
            }
        }
        return dp[half_sum];
    }
};

void Test1() {
    const std::vector<int> nums = {1, 5, 11, 5};
    assert(Solution().canPartition(nums) == true);
}

void Test2() {
    const std::vector<int> nums = {1, 2, 3, 5};
    assert(Solution().canPartition(nums) == false);
}

void Test3() {
    const std::vector<int> nums = {1, 1, 1};
    assert(Solution().canPartition(nums) == false);
}

void Test4() {
    const std::vector<int> nums = {1, 2, 2, 5};
    assert(Solution().canPartition(nums) == true);
}

void Test5() {
    const std::vector<int> nums = {2, 6};
    assert(Solution().canPartition(nums) == false);
}

void Test6() {
    const std::vector<int> nums = {1};
    assert(Solution().canPartition(nums) == false);
}

void Test7() {
    const std::vector<int> nums = {2};
    assert(Solution().canPartition(nums) == false);
}

int main() {
    Test1();
    Test2();
    Test3();
    Test4();
    Test5();
    Test6();
    Test7();
    return 0;
}