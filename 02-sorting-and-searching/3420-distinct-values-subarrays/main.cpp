#include <iostream>
#include <set>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<int> x(n);
	for (int i{}; i < n; ++i) std::cin >> x[i];

	std::set<int> subarray;
	long long answer{};
	for (int i{}, j{}; i < n; ++i)
	{
		while (subarray.count(x[i]))
		{
			subarray.erase(x[j]);
			++j;
		}
		subarray.insert(x[i]);
		answer += i - j + 1;
	}

	std::cout << answer << '\n';
	return 0;
}
