/**
 * @desp 题目描述
 * 假设有一个很长的花坛，一部分地块种植了花，另一部分却没有。可是，花不能种植在相邻的地块上，它们会争夺水源，两者都会死去。 给你一个整数数组
 * flowerbed 表示花坛，由若干 0 和 1 组成，其中 0 表示没种植花，1 表示种植了花。另有一个数 n ，能否在不打破种植规则的情况下种入 n 朵花？
 * 能则返回 true ，不能则返回 false 。
 * 
 * @example 输入输出样例
 * flowerbed = [1,0,0,0,1], n = 1 -> true
 * flowerbed = [1,0,0,0,1], n = 2 -> false
 * 
 * @solution 题解
 * 贪心策略是从左到右遍历，只要当前位置可以种，就立刻种下。
 */

#include <iostream>
#include <vector>

class Solution {
public:
    bool canPlaceFlowers(std::vector<int>& flowerbed, int n) {
        int len = flowerbed.size();
        for (int i = 0; i != len && n > 0; ++i) {
            if (flowerbed[i] == 0) {
                bool leftEmpty = (i == 0) || (flowerbed[i - 1] == 0);
                bool rightEmpty = (i == len - 1) || (flowerbed[i + 1] == 0);
                if (leftEmpty && rightEmpty) {
                    flowerbed[i] = 1;
                    --n;
                }
            }
        }
        return n <= 0;
    }
};

int main() {
    Solution sol;
    std::vector vec{1, 0, 0, 0, 0, 1};
    std::cout << (sol.canPlaceFlowers(vec, 2) ? "true" : "false") << std::endl; // false(flowerbed[2] = 1)
    return 0;
}