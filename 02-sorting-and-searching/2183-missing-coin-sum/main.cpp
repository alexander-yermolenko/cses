#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<int> x(n);
	for (int i{}; i < n; ++i) std::cin >> x[i];
	std::sort(x.begin(), x.end());

	long long answer{};
	for (int c : x)
	{
		if (c > answer + 1) break;
		answer += c;
	}

	std::cout << answer + 1 << '\n';
	return 0;
}
