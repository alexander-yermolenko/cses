#include <iostream>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<std::vector<int>> grid(n, std::vector<int>(n));
	for (int y{}; y < n; ++y)
	{
		for (int x{}; x < n; ++x)
		{
			std::vector<bool> seen(2 * n);
			for (int i{}; i < x; ++i) seen[grid[y][i]] = true;
			for (int i{}; i < y; ++i) seen[grid[i][x]] = true;

			int value{};
			while (seen[value]) ++value;
			grid[y][x] = value;
		}
	}

	for (int y{}; y < n; ++y)
	{
		for (int x{}; x < n; ++x) std::cout << grid[y][x] << ' ';
		std::cout << '\n';
	}

	return 0;
}
