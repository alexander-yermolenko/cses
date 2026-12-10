#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<int> integers(n);
	for (int i{}; i < n; ++i) std::cin >> integers[i];
	std::sort(integers.begin(), integers.end());
	
	int answer{1};
	for (int i{n - 1}; i > 0; --i)
	{
		if (integers[i] > integers[i - 1]) ++answer;
	}
	std::cout << answer << '\n';

	return 0;
}
