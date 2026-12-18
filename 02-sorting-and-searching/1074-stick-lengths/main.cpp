#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<long long> p(n);
	for (int i{}; i < n; ++i) std::cin >> p[i];
	std::sort(p.begin(), p.end());

	long long median{p[n / 2]}, sum{};
	for (int i{}; i < n; ++i) sum += std::abs(p[i] - median);

	std::cout << sum << '\n';
	return 0;
}
