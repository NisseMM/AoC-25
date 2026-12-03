#include <bits/stdc++.h>

using namespace std;

using pll = pair<unsigned long long, unsigned long long>;

bool merge(pll & p1, pll const& p2)
{
    if (p1.second < p2.first - 1)
        return false;
    
    p1.first = min(p1.first, p2.first);
    p1.second = max(p1.second, p2.second);

    return true;
}

int main()
{
    vector<pll> fresh_ranges{};

    string line{};
    while (getline(cin, line), line != "")
    {
        unsigned long long lower, upper;
        char trash;
        istringstream in{line};
        in >> lower >> trash >> upper;
        fresh_ranges.emplace_back(lower, upper);
    }

    auto lowest_limit_largest_span = [](pll const &p1, pll const &p2)
    { return p1.first == p2.first ? p1.second > p2.second : p1.first < p2.first; };
    
    sort(begin(fresh_ranges), end(fresh_ranges), lowest_limit_largest_span);

    for (auto curr{begin(fresh_ranges)}; next(curr) != end(fresh_ranges);)
    {
        if (not merge(*curr, *next(curr)))
        {
            ++curr;
        }
        else
        {
            fresh_ranges.erase(next(curr));
        }
    }
    
    auto add_interval_length = [](unsigned long long total, pll const& p){return total + p.second - p.first + 1;};
    unsigned long long total{accumulate(begin(fresh_ranges), end(fresh_ranges), 0ull, add_interval_length)};

    println("{}", total);

    return 0;
}