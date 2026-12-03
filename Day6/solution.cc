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

auto init_nums()
{
    vector<vector<ll>> nums;

    string sline{};
    getline(cin, sline);

    istringstream line{sline};
    ll num;
    while(line >> num)
    {
        nums.emplace_back(vector{num});
    }

    return nums;
}

int main()
{
    vector<vector<ll>> nums{init_nums()};
    vector<char> signs{};
    string sline{};
    
    while (getline(cin, sline))
    {
        istringstream line{sline};
        line >> ws;

        if (isdigit(line.peek()))
        {
            ll num{};
            for (size_t i{}; i < nums.size(); ++i)
            {
                line >> num;
                nums[i].emplace_back(num);
            }
        }
        else
        {
            copy(istream_iterator<char>(line), istream_iterator<char>(), back_insert_iterator(signs));
        }
    }

    ll total{};

    for (size_t i{}; i < nums.size(); ++i)
    {
        ll partial{nums[i][0]};
        for (size_t j{1}; j < nums[i].size(); ++j)
        {
            partial = math_functions[signs[i]](partial, nums[i][j]);
        }
        total += partial;
    }
    
    println("{}", total);

    return 0;
}