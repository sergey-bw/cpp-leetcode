/**
 * 1202. Smallest String With Swaps
 * https://leetcode.com/problems/smallest-string-with-swaps/
 *
 * You are given a string s, and an array of pairs of indices in the string
 * pairs where pairs[i] = [a, b] indicates 2 indices (0-indexed) of the string.
 *
 * You can swap the characters at any pair of indices in the given pairs any
 * number of times.
 *
 * Return the lexicographically smallest string that s can be changed to after
 * using the swaps.
 *
 * Example 1:
 *     Input: s = "dcab", pairs = [[0,3],[1,2]]
 *     Output: "bacd"
 *     Explanation:
 *         Swap s[0] and s[3], s = "bcad"
 *         Swap s[1] and s[2], s = "bacd"
 *
 * Example 2:
 *     Input: s = "dcab", pairs = [[0,3],[1,2],[0,2]]
 *     Output: "abcd"
 *     Explanation:
 *         Swap s[0] and s[3], s = "bcad"
 *         Swap s[0] and s[2], s = "acbd"
 *         Swap s[1] and s[2], s = "abcd"
 *
 * Example 3:
 *     Input: s = "cba", pairs = [[0,1],[1,2]]
 *     Output: "abc"
 *     Explanation:
 *         Swap s[0] and s[1], s = "bca"
 *         Swap s[1] and s[2], s = "bac"
 *         Swap s[0] and s[1], s = "abc"
 *
 * Constraints:
 *     1 <= s.length <= 10^5
 *     0 <= pairs.length <= 10^5
 *     0 <= pairs[i][0], pairs[i][1] < s.length
 *     s only contains lower case English letters.
 */

#include <cassert>
#include <array>
#include <cstddef>
#include <iostream>
#include <string>
#include <vector>

class Solution {
public:
    std::string smallestStringWithSwaps(std::string s,
                                        std::vector<std::vector<int>>& pairs) {
        const size_t n = s.length();
        if (n == 0 || pairs.empty()) {
            return s;
        }

        std::vector<std::vector<std::size_t>> adj(n);
        for (const auto& pair : pairs) {
            adj[pair[0]].push_back(pair[1]);
            adj[pair[1]].push_back(pair[0]);
        }

        std::vector<bool> visited(n, false);
        std::vector<size_t> component;
        for (size_t i = 0; i < n; ++i) {
            if (visited[i] || adj[i].empty()) {
                continue;
            }
            std::array<size_t, 26> alpha_count{0};
            // DFS

            // Выставляем по порядку буквы в результат

            component.clear();
        }
        return s;
    }
};

void Test1_DisjointPairs() {
  std::vector<std::vector<int>> pairs = {{0, 3}, {1, 2}};
  const std::string expected = "bacd";
  const std::string result = Solution().smallestStringWithSwaps("dcab", pairs);
  assert(result == expected);
}

void Test2_ConnectedComponents() {
  std::vector<std::vector<int>> pairs = {{0, 3}, {1, 2}, {0, 2}};
  const std::string expected = "abcd";
  const std::string result = Solution().smallestStringWithSwaps("dcab", pairs);
  assert(result == expected);
}

void Test3_Chain() {
  std::vector<std::vector<int>> pairs = {{0, 1}, {1, 2}};
  const std::string expected = "abc";
  const std::string result = Solution().smallestStringWithSwaps("cba", pairs);
  assert(result == expected);
}

void Test4_EmptyPairs() {
  std::vector<std::vector<int>> pairs = {};
  const std::string expected = "dcab";
  const std::string result = Solution().smallestStringWithSwaps("dcab", pairs);
  assert(result == expected);
}

void Test5_SingleChar() {
  std::vector<std::vector<int>> pairs = {};
  const std::string expected = "a";
  const std::string result = Solution().smallestStringWithSwaps("a", pairs);
  assert(result == expected);
}

int main() {
  Test1_DisjointPairs();
  Test2_ConnectedComponents();
  Test3_Chain();
  Test4_EmptyPairs();
  Test5_SingleChar();

  std::cout << "All tests passed!\n";
  return 0;
}