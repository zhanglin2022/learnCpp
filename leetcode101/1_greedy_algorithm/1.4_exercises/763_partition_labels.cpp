/**
 * @desp 题目描述
 * 给你一个字符串 s 。我们要把这个字符串划分为尽可能多的片段，同一字母最多出现在一个片段中。例如，字符串 "ababcc" 能够被
 * 分为 ["abab", "cc"]，但类似 ["aba", "bcc"] 或 ["ab", "ab", "cc"] 的划分是非法的。
 * 
 * 注意，划分结果需要满足：将所有划分结果按顺序连接，得到的字符串仍然是 s 。
 * 
 * 返回一个表示每个字符串片段的长度的列表。
 * 
 * @example 输入输出样例
 * 
 * s = "ababcbacadefegdehijhklij" -> [9, 7, 8]
 * 划分结果为 "ababcbaca"、"defegde"、"hijhklij" 。每个字母最多出现在一个片段中。像 "ababcbacadefegde", "hijhklij" 这样的划分是
 * 错误的，因为划分的片段数较少。
 * 
 * s = "eccbbbbdec" -> [10]
 * 
 * @solution 题解
 * 
 * 先记录每个字符最后出现的位置。遍历字符串时，维护当前片段能到达的最远边界 `end`。当遍历位置 `i == end` 时，说明当前片段内所有字母
 * 都不会出现在后面，可以切分。
 */

#include <iostream>
#include <vector>

class Solution {
public:
    std::vector<int> partitionLabels(std::string s) {
        int last[26] = {0};
        for (int i = 0; i < s.size(); ++i) {
            last[s[i] - 'a'] = i;
        }
        std::vector<int> ans;
        int start = 0, end = 0;
        for (int i = 0; i < s.size(); ++i) {
            end = std::max(end, last[s[i] - 'a']);
            if (i == end) {
                ans.push_back(end - start + 1);
                start = end + 1;
            }
        }
        return ans;
    }
};

int main() {
    std::string s = "eccbbbbdec";
    Solution sol;
    std::vector<int> ivec = sol.partitionLabels(s);
    for (auto i : ivec)
        std::cout << i << " "; // 10
    std::cout << std::endl;
    return 0;
}