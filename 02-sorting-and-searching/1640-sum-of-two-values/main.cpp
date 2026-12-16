#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{}, x{};
	std::cin >> n >> x;

	std::vector<std::pair<int, int>> a(n);
	for (int i{}; i < n; ++i)
	{
		std::cin >> a[i].first;
		a[i].second = i + 1;
	}

	std::sort(a.begin(), a.end());

	int i{}, j{n - 1};
	while (i < j)
	{
		if (a[i].first + a[j].first == x)
		{
			std::cout << a[i].second << ' ' << a[j].second << '\n';
			return 0;
		}
		else if (a[i].first + a[j].first < x) ++i;
		else --j;
	}

	std::cout << "IMPOSSIBLE\n";
	return 0;
}
