#include <iostream>
#include <queue>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<std::vector<int>> dist(n, std::vector<int>(n, -1));
	dist[0][0] = 0;
	
	std::queue<std::pair<int, int>>q;
	q.push({0, 0});
	
	const int dy[8]{-2, -2, -1, -1, 1, 1, 2, 2};
	const int dx[8]{-1, 1, -2, 2, -2, 2, -1, 1};

	while (!q.empty())
	{
		auto [y, x] = q.front();
		q.pop();
		for (int i{}; i < 8; ++i)
		{
			int ny{y + dy[i]};
			int nx{x + dx[i]};
			if (ny < 0 || ny >= n || nx < 0 || nx >= n) continue;
			if (dist[ny][nx] != -1) continue;
			dist[ny][nx] = dist[y][x] + 1;
			q.push({ny, nx});
		}
	}

	for (int i{}; i < n; ++i)
	{
		for (int j{}; j < n; ++j) std::cout << dist[i][j] << ' ';
		std::cout << '\n';
	}

	return 0;
}
