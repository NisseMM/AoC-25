#include <bits/stdc++.h>

using namespace std;

int main()
{
    vector<vector<int>> grid{};

    string line;
    while (getline(cin, line))
    {
        istringstream in{line};

        grid.emplace_back();
        auto get_id = [](char c)
        {
            if (c == '.')
                return 0;
            else if (c == '^')
                return -1;
            else
                return 1;
        };
        transform(istream_iterator<char>(in), istream_iterator<char>(), back_insert_iterator(grid.back()), get_id);
    }

    size_t total{};

    for (size_t row{}; row < grid.size() - 1; ++row)
    {
        for (size_t col{1}; col < grid.back().size() - 1; ++col)
        {
            if (grid[row][col] == 1)
            {
                if (grid[row + 1][col] == -1)
                {
                    ++total;
                    grid[row + 1][col + 1] = 1;
                    grid[row + 1][col - 1] = 1;
                }
                else
                {
                    grid[row + 1][col] = 1;
                }
            }
        }
    }

    // size_t total{accumulate(begin(grid.back()), end(grid.back()), 0ull)};

    println("{}", total);

    return 0;
}