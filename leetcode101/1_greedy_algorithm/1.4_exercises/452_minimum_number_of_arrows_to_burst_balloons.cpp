/**
 * @desp 题目描述
 * 有一些球形气球贴在一堵用 XY 平面表示的墙面上。墙面上的气球记录在整数数组 points ，其中points[i] = [xstart, xend] 表示水平直径在
 * xstart 和 xend之间的气球。你不知道气球的确切 y 坐标。
 * 
 * 一支弓箭可以沿着 x 轴从不同点完全垂直地射出。在坐标 x 处射出一支箭，若有一个气球的直径的开始和结束坐标为 xstart，xend， 且满足
 * xstart ≤ x ≤ xend，则该气球会被引爆。可以射出的弓箭的数量没有限制。弓箭一旦被射出之后，可以无限地前进。
 * 
 * 给你一个数组 points ，返回引爆所有气球所必须射出的最小弓箭数 。
 * 
 * @example 输入输出样例
 * points = [[10,16],[2,8],[1,6],[7,12]] -> 2 (x1=6, x2=12)
 * points = [[1,2],[3,4],[5,6],[7,8]] -> 4 (x1=2, x2=4, x3=6, x4=8)
 * points = [[1,2],[2,3],[3,4],[4,5]] ->2 (x1=2, x2=4)
 * 
 * @solution 题解
 * 贪心策略：按气球的**右端点升序**排序，每次尽量在右端点射箭，使一支箭覆盖尽可能多的重叠气球。如果下一个气球的左端点大于当前箭的位置，说明
 * 不重叠，需要新增一支箭。
 */

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
    int findMinArrowShots(std::vector<std::vector<int>>& points) {
        if (points.empty()) return 0;
        std::sort(points.begin(), points.end(), 
             [ ](std::vector<int> &a, std::vector<int> &b) { return a[1] < b[1]; });
        int cnt = 1, xpos = points[0][1];
        for (int i = 1; i != points.size(); ++i) {
            if (points[i][0] > xpos) {
                ++cnt;
                xpos = points[i][1];
            }
        }
        return cnt;
    }
};

int main() {
    Solution sol;
    std::vector<std::vector<int>> vec{{10, 16}, {2, 8}, {1, 6}, {7, 12}};
    std::cout << sol.findMinArrowShots(vec) << std::endl; // 2(x1 = 6, x2 = 12)
    return 0;
}