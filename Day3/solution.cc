#include <bits/stdc++.h>

using namespace std;

int main()
{
    string line;
    long long total{};

    while(getline(cin, line))
    {
        int max_joltage{};
        char current;
        
        istringstream in{line};
        in >> current;

        int fast{current - '0'};
        int slow{current - '0'};

        while(in >> current)
        {
            int current_num{current - '0'};
            int new_joltage{current_num + fast * 10};
            
            if (new_joltage > max_joltage)
            {
                max_joltage = new_joltage;
                fast = current_num;
            }
            else if (current_num > fast)
            {
                max_joltage = max_joltage - fast + current_num;
                fast = current_num;
            }
        }

        total += max_joltage;
    }

    std::print("{}\n", total);

    return 0;
}