#include <iostream>
#include <string>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	int m{};
	std::cin >> n >> m;

	std::vector<std::string> grid(n);
	for (std::string& line : grid) std::cin >> line;

	for (int i{}; i < n; ++i)
	{
		for (int j{}; j < m; ++j)
		{
			if (!((i + j) % 2)) grid[i][j] = grid[i][j] == 'A' ? 'C' : 'A';
			else grid[i][j] = grid[i][j] == 'B' ? 'D' : 'B';
		}
	}

	for (const std::string& line : grid) std::cout << line << '\n';
	return 0;
}
