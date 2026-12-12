#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{}, x{};
	std::cin >> n >> x;

	std::vector<int> p(n);
	for (int i{}; i < n; ++i) std::cin >> p[i];
	std::sort(p.begin(), p.end());

	int i{}, j{n - 1}, answer{};
	while (i <= j)
	{
		if (p[i] + p[j] <= x)
		{
			++i;
			--j;
		}
		else --j;
		++answer;
	}

	std::cout << answer << '\n';
	return 0;
}
