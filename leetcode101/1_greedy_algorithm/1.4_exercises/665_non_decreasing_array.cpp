/**
 * @desp 题目描述
 * 给你一个长度为 n 的整数数组 nums ，请你判断在 最多 改变 1 个元素的情况下，该数组能否变成一个非递减数列。
 * 
 * 我们是这样定义一个非递减数列的： 对于数组中任意的 i (0 <= i <= n-2)，总满足 nums[i] <= nums[i + 1]。
 * 
 * @example 输入输出样例
 * 示例 1:
 * 输入: nums = [4,2,3]
 * 输出: true
 * 解释: 你可以通过把第一个 4 变成 1 来使得它成为一个非递减数列。
 * 
 * 示例 2:
 * 输入: nums = [4,2,1]
 * 输出: false
 * 解释: 你不能在只改变一个元素的情况下将其变为非递减数列。
 * 
 * @solution 题解
 * 遍历数组，当发现 `nums[i] < nums[i-1]` 时，出现一次“下降”，需要调整：
 * - 如果 `i >= 2` 且 `nums[i-2] > nums[i]`，则应把 `nums[i]` 改为 `nums[i-1]`；
 * - 否则把 `nums[i-1]` 改为 `nums[i]`。
 * 如果下降次数超过 1 次，返回 `false`。
 */

#include <iostream>
#include <vector>

class Solution {
public:
    bool checkPossibility(std::vector<int>& nums) {
        int cnt = 0;
        for (int i = 1; i != nums.size() ; ++i) {
            if (nums[i-1] > nums[i]) {
                ++cnt;
                if (cnt > 1)
                    return false;
                if (i >= 2 && nums[i-2] > nums[i]) {
                    nums[i] = nums[i-1];
                } else {
                    nums[i-1] = nums[i];
                }
            }
        }
        return true;
    }
};

int main() {
    std::vector<int> ivec1 = {4, 2, 1};
    std::vector<int> ivec2 = {1, 3, 4, 2};
    Solution sol;
    std::cout << sol.checkPossibility(ivec1) << ", "
              << sol.checkPossibility(ivec2) << std::endl; // 0, 1 (false, true)
    return 0;
}
