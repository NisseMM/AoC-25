#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long total{};

    vector<pair<long long, long long>> fresh_ranges{};

    string line{};

    while(getline(cin, line), line != "")
    {
        long long lower, upper;
        char trash;
        istringstream in{line};
        in >> lower >> trash >> upper;
        fresh_ranges.emplace_back(lower, upper);
    }

    vector<long long> ingredients{istream_iterator<long long>(cin), istream_iterator<long long>()};
    
    for (auto [lower, upper] : fresh_ranges)
    {
        auto in_range = [&lower, &upper](long long val){return val >= lower and val <= upper;};
        total += erase_if(ingredients, in_range);
    }

    println("{}", total);

    return 0;
}