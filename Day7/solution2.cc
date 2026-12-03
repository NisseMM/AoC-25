#include <bits/stdc++.h>

using namespace std;



int main()
{
    vector<vector<long long>> grid{};

    string line;
    while (getline(cin, line))
    {
        istringstream in{line};

        grid.emplace_back();

        long long start{}, counter{};
        auto get_id = [&start, &counter](char c)
        {
            ++counter;
            if (c == '.')
                return 0;
            else if (c == '^')
                return -1;
            else
            {
                start = counter;
                return 1;
            }
        };
        transform(istream_iterator<char>(in), istream_iterator<char>(), back_insert_iterator(grid.back()), get_id);
    }

    // size_t total{};

    for (size_t row{}; row < grid.size() - 1; ++row)
    {
        for (size_t col{0}; col < grid.back().size(); ++col)
        {
            if (grid[row][col] > 0)
            {
                if (grid[row + 1][col] == -1)
                {
                    if (col + 1 < grid.back().size())
                        grid[row + 1][col + 1] += grid[row][col];
                    if (col - 1 >= 0)
                        grid[row + 1][col - 1] += grid[row][col];
                }
                else
                {
                    grid[row + 1][col] += grid[row][col];
                }
            }
        }
    }

    size_t total{accumulate(begin(grid.back()), end(grid.back()), 0ull)};
    
    println("{}", total);

    return 0;
}