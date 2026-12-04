#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>

class Solution
{
private:
    std::vector<std::string> forest_map;

    void parse_input()
    {
        std::string line;
        while (std::getline(std::cin, line))
        {
            if (!line.empty())
            {
                forest_map.push_back(line);
            }
        }
    }

public:
    void solve()
    {
        parse_input();
        long long part1_count = 0;
        long long part2_count = 0;

        for (int i = 0; i < (int)forest_map.size(); i++)
        {
            for (int j = 0; j < (int)forest_map[i].size(); j++)
            {
                int k = i;
                int l = j;
                while (k + 1 < (int)forest_map.size() && l + 1 < (int)forest_map[i].size())
                {
                    k++;
                    l++;
                    int side_len = k - i;

                    // Check every rotation inside this bounding square
                    for (int step = 0; step < side_len; step++)
                    {
                        if (is_square(i, j, k, l, step))
                        {
                            if (step == 0)
                            {
                                part1_count++; // Grid-aligned only
                            }
                            part2_count++; // All rotations (including step == 0)
                        }
                    }
                }
            }
        }

        std::cout << "Solution 1: " << part1_count << std::endl;
        std::cout << "Solution 2: " << part2_count << std::endl;
    }

    bool has_tree(int r, int c) const
    {
        if (r < 0 || r >= static_cast<int>(forest_map.size()))
            return false;
        if (c < 0 || c >= static_cast<int>(forest_map[r].size()))
            return false;
        return forest_map[r][c] == '#';
    }

    bool is_square(int i, int j, int k, int l, int step = 0)
    {
        return (forest_map[i][j + step] == '#' && forest_map[i + step][l] == '#' && forest_map[k][j - step] == '#' && forest_map[k - step][l] == '#') ? true : false;
    }
};

int main()
{
    Solution solution;
    solution.solve();
}
