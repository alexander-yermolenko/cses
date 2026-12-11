#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{}, m{}, k{};
	std::cin >> n >> m >> k;

	std::vector<int> a(n);
	for (int i{}; i < n; ++i) std::cin >> a[i];

	std::vector<int> b(m);
	for (int i{}; i < m; ++i) std::cin >> b[i];

	std::sort(a.begin(), a.end());
	std::sort(b.begin(), b.end());

	int i{}, j{}, answer{};
	while (i < n && j < m)
	{
		if (b[j] >= a[i] - k && b[j] <= a[i] + k)
		{
			++i;
			++j;
			++answer;
		}
		else if (b[j] < a[i] - k) ++j;
		else ++i;
	}

	std::cout << answer << '\n';
	return 0;
}
