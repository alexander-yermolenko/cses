#include <iostream>
#include <string>

int main()
{
        std::ios::sync_with_stdio(false);
        std::cin.tie(nullptr);

        std::string s{};
        std::cin >> s;

        int n{static_cast<int>(s.size())};
        int charCounts[26] = {};
        for (char c : s) ++charCounts[c - 'A'];

        for (int i{}; i < 26; ++i)
        {
                if (2 * charCounts[i] > n + 1)
                {
                        std::cout << -1 << '\n';
                        return 0;
                }
        }

        std::string result{};
        int prev{-1};
        for (int i{n}; i > 0; --i)
        {
                int pick{-1};
                for (int j{}; j < 26; ++j)
                {
                        if (2 * charCounts[j] == i + 1)
                        {
                                pick = j;
                                break;
                        }
                }
                if (pick == -1)
                {
                        for (int k{}; k < 26; ++k)
                        {
                                if (charCounts[k] > 0 && k != prev)
                                {
                                        pick = k;
                                        break;
                                }
                        }
                }
                result += static_cast<char>('A' + pick);
                --charCounts[pick];
                prev = pick;
        }

        std::cout << result << '\n';
        return 0;
}
