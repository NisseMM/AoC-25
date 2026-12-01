#include <bits/stdc++.h>

int main()
{
    int dial{50};

    char dir;
    int dist;
    int num_passes{};
    int num_exact{};

    while(std::cin >> dir >> dist)
    {
        num_passes += std::abs(dist / 100);

        dial += (dir == 'L' ? -1 : 1) * dist % 100;
        
        if (dial < 0)
        {
            dial += 100;
            ++num_passes;
        }
        
        if (dial >= 100)
        {
            dial %= 100;
            ++num_passes;
        }

        if (dial == 0)
            ++num_exact;
    }

    std::print("Exact Zeros: {}\n", num_exact);

    std::print("Passes over Zero: {}\n", num_passes);

    return 0;
}