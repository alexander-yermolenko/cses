#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<int> x(n + 1);
	for (int i{}, j{}; i < n; ++i)
	{
		std::cin >> j;
		x[j] = i;
	}

	int answer{1};
	for (int i{1}; i < n; ++i)
	{
		if (x[i + 1] < x[i]) ++answer;
	}

	std::cout << answer << '\n';
	return 0;
}
