#include <climits>
#include <cstdlib>
#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<int> w(n);
	for (int i{}; i < n; ++i) std::cin >> w[i];
	
	long long a{LLONG_MAX};
	for (int i{}; i < (1 << n); ++i)
	{
		long long d{};
		for (int j{}; j < n; ++j)
		{
			if (i & (1 << j)) d += w[j];
			else d -= w[j];
		}
		a = std::min(a, std::abs(d));
	}

	std::cout << a << '\n';
	return 0;
}
