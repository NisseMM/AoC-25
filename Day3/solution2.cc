#include <bits/stdc++.h>

using namespace std;

int main()
{
    string bank;
    long long total{};
    vector<int> indexes{0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 0};

    while(getline(cin, bank))
    {
        string final{};
        size_t batteries{bank.size()};

        int current{};
        for (size_t i{}; i < 12; ++i)
        {
            for (size_t battery{current}; battery < batteries - 11 + i; ++battery)
            {
                if (bank[battery] > bank[current])
                    current = battery;

                if (bank[current] == '9')
                    break;
            }
            
            final += bank[current];
            current += 1;
        }
        
        total += stol(final);
    }

    print("Total {}\n", total);

    return 0;
}