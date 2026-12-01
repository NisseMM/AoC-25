#include <bits/stdc++.h>


int main()
{
    long long total{};
    long long total_1{};

    long long start, stop;
    char delim;

    while(std::cin >> start >> delim >> stop)
    {
        for (long long i{start}; i <= stop; ++i)
        {
            long long num_digits = log10(i) + 1;
            
            for (int group_size{num_digits / 2}; group_size > 0; --group_size)
            {                            
                if (num_digits % group_size != 0)
                    continue;
            
                long long divider{std::pow(10, group_size)};
                
                long long curr{i};
                long long prev{i % divider};

                bool equal{true};
                for(int g{1}; g < num_digits / group_size; ++g)
                {
                    curr /= divider;
                    long long group{curr % divider};
    
                    if (prev != group)
                    {
                        equal = false;
                        break;
                    }

                    prev = group;
                }

                if (equal)
                {
                    total += i;
                    if (group_size == num_digits / 2)
                        total_1 += i;
                    break;
                }
            }
        }
        std::cin >> delim;
    }

    std::print("Solution One: {}\n", total_1);
    std::print("Solution Two: {}\n", total);

    return 0;
}