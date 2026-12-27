/**
 * @desp 题目描述
 * 假设有打乱顺序的一群人站成一个队列，数组 people 表示队列中一些人的属性（不一定按顺序）。每个 people[i] = [hi, ki] 表示第 i 个人的
 * 身高为 hi ，前面 正好 有 ki 个身高大于或等于 hi 的人。
 * 
 * 请你重新构造并返回输入数组 people 所表示的队列。返回的队列应该格式化为数组 queue ，其中 queue[j] = [hj, kj] 是队列中第 j 个人的
 * 属性（queue[0] 是排在队列前面的人）。
 * 
 * @example 输入输出样例
 * 输入：people = [[7,0],[4,4],[7,1],[5,0],[6,1],[5,2]]
 * 输出：[[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]]
 * 解释：
 * 编号为 0 的人身高为 5 ，没有身高更高或者相同的人排在他前面。
 * 编号为 1 的人身高为 7 ，没有身高更高或者相同的人排在他前面。
 * 编号为 2 的人身高为 5 ，有 2 个身高更高或者相同的人排在他前面，即编号为 0 和 1 的人。
 * 编号为 3 的人身高为 6 ，有 1 个身高更高或者相同的人排在他前面，即编号为 1 的人。
 * 编号为 4 的人身高为 4 ，有 4 个身高更高或者相同的人排在他前面，即编号为 0、1、2、3 的人。
 * 编号为 5 的人身高为 7 ，有 1 个身高更高或者相同的人排在他前面，即编号为 1 的人。
 * 因此 [[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]] 是重新构造后的队列。
 * 
 * 示例 2：
 * 输入：people = [[6,0],[5,0],[4,0],[3,2],[2,2],[1,4]]
 * 输出：[[4,0],[5,0],[2,2],[3,2],[1,4],[6,0]]
 * 
 * @solution 题解
 * 贪心策略：
 * 1. 按身高 `h` **从高到低**排序；身高相同时，按 `k` **从小到大**排序。
 * 2. 依次将每个人插入到结果数组下标为 `k` 的位置。
 * 
 * 先处理高个子，后面插入的矮个子不会影响高个子的 `k` 值。
 */

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
    std::vector<std::vector<int>> reconstructQueue(std::vector<std::vector<int>>& people) {
        std::vector<std::vector<int>> ans;
        std::sort(people.begin(), people.end(), [](std::vector<int> &a, std::vector<int> &b) {
            if (a[0] == b[0]) return a[1] < b[1];
            return a[0] > b[0];
        });
        for (const auto &p : people)
            ans.insert(ans.begin() + p[1], p);
        return ans;
    }
};

int main() {
    std::vector<std::vector<int>> people{{7, 0}, {4, 4}, {7, 1}, {5, 0}, {6, 1}, {5, 2}};
    Solution sol;
    std::vector<std::vector<int>> vec = sol.reconstructQueue(people);
    for (const auto &i : vec)
        std::cout << "[" << i[0] << ", " << i[1] << "] ";
    std::cout << std::endl;
    return 0;
}