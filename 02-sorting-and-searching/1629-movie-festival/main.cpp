#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::vector<std::pair<int, int>> movies{};
	for (int i{}, a{}, b{}; i < n; ++i)
	{
		std::cin >> a >> b;
		movies.push_back({b, a});
	}

	std::sort(movies.begin(), movies.end());

	int watched{}, last{};
	for (std::pair<int, int> movie : movies)
	{
		if (movie.second >= last)
		{
			++watched;
			last = movie.first;
		}
	}

	std::cout << watched << '\n';
	return 0;
}
