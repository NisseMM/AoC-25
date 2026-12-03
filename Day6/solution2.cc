#include <bits/stdc++.h>

using namespace std;

using ll = long long;

map<char, ll (*)(ll, ll)> math_functions =
{
    {'+', [](ll l, ll r){return l + r;}},
    {'-', [](ll l, ll r){return l - r;}},
    {'*', [](ll l, ll r){return l * r;}},
    {'/', [](ll l, ll r){return l / r;}}
};

int main()
{
    vector<string> lines;
    vector<char> signs;
    
    string line{};
    while(getline(cin, line))
    {
        lines.push_back(line);
    }

    vector<vector<string>> nums{};

    ll problem{-1};
    ll col{};
    for (size_t i{}; i < lines.back().size(); ++i)
    {
        if (not isspace(lines.back()[i]))
        {
            ++problem;
            col = 0;
            nums.emplace_back(vector<string>(lines.size() - 1));
            signs.push_back(lines.back()[i]);
        }
        
        for (int line_nr{}; line_nr < lines.size() - 1; ++line_nr)
        {
            if (not isspace(lines[line_nr][i]))
            {
                nums[problem][col].push_back(lines[line_nr][i]);
            }
        }
        ++col;
    }
    
    ll total{};

    for (size_t i{}; i < nums.size(); ++i)
    {
        if (nums[i][0] == "")
            continue;
        
        ll partial{stoi(nums[i][0])};
        for (size_t j{1}; j < nums[i].size(); ++j)
        {
            if (nums[i][j] == "")
                continue;
            partial = math_functions[signs[i]](partial, stoi(nums[i][j]));
        }
        total += partial;
    }
    
    println("{}", total);

    return 0;
}