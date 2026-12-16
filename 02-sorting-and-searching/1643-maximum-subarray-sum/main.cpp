#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<long long> x(n);
	for (int i{}; i < n; ++i) std::cin >> x[i];

	long long best{x[0]}, sum{};
	for (int i{}; i < n; ++i)
	{
		sum = std::max(x[i], sum + x[i]);
		best = std::max(best, sum);
	}

	std::cout << best << '\n';
	return 0;
}
