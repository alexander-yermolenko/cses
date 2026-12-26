#include <iostream>
#include <set>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{}, m{};
	std::cin >> n >> m;

	std::vector<int> x(n), p(n + 1);
	for (int i{}; i < n; ++i)
	{
		std::cin >> x[i];
		p[x[i]] = i + 1;
	}

	int answer{1};
	for (int i{1}; i < n; ++i)
	{
		if (p[i + 1] < p[i]) ++answer;
	}

	for (int i{}; i < m; ++i)
	{
		int a{}, b{};
		std::cin >> a >> b;
		int y{x[a - 1]}, z{x[b - 1]};
		std::set<int> pairs{y - 1, y, z - 1, z};

		for (int pair : pairs)
		{
			if (pair >= 1 && pair < n && p[pair + 1] < p[pair]) --answer;
		}

		std::swap(x[a - 1], x[b - 1]);
		p[y] = b;
		p[z] = a;

		for (int pair : pairs)
		{
			if (pair >= 1 && pair < n && p[pair + 1] < p[pair]) ++answer;
		}

		std::cout << answer << '\n';
	}

	return 0;
}
