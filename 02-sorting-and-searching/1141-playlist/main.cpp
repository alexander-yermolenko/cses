#include <algorithm>
#include <iostream>
#include <set>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<int> k(n);
	for (int i{}; i < n; ++i) std::cin >> k[i];
	
	std::set<int> sequence{};
	int answer{};
	for (int i{}, j{}; i < n; ++i)
	{
		while (sequence.count(k[i]))
		{
			sequence.erase(k[j]);
			++j;
		}
		sequence.insert(k[i]);
		answer = std::max(answer, i - j + 1);
	}

	std::cout << answer << '\n';
	return 0;
}
