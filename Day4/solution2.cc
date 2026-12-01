#include <bits/stdc++.h>

using namespace std;

constexpr auto dirs = to_array<pair<int, int>>({{-1, -1},
                                                {-1, 0},
                                                {-1, 1},
                                                {0, -1},
                                                {0, 1},
                                                {1, -1},
                                                {1, 0},
                                                {1, 1}});

int main()
{
    vector<vector<int>> grid{};
    size_t reachable{};

    string line{};
    while (getline(cin, line))
    {
        grid.emplace_back();
        auto is_roll = [](char c)
        { return c == '@'; };
        transform(begin(line), end(line), back_inserter(grid.back()), is_roll);
    }

    int rows{grid.size()};
    int cols{grid.back().size()};

    bool changed{true};
    while (changed)
    {
        changed = false;
        for (int row{}; row < rows; ++row)
        {
            for (int col{}; col < cols; ++col)
            {
                if (not grid[row][col])
                    continue;

                int count{};
                for (auto [row_offset, col_offset] : dirs)
                {
                    int r{row + row_offset};
                    if (r < 0 or r >= rows)
                        continue;

                    int c{col + col_offset};
                    if (c < 0 or c >= cols)
                        continue;

                    if (grid[r][c])
                        ++count;
                }

                if (count < 4)
                {
                    ++reachable;
                    grid[row][col] = false;
                    changed = true;
                }
            }
        }
    }

    print("Reachable {}\n", reachable);

    return 0;
}