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

	std::vector<std::pair<int, int>> events{};
	for (int i{}, a{}, b{}; i < n; ++i)
	{
		std::cin >> a >> b;
		events.push_back({a, 1});
		events.push_back({b, -1});
	}

	std::sort(events.begin(), events.end());

	int best{}, current{};
	for (std::pair<int, int> event : events)
	{
		current += event.second;
		if (current > best) best = current;
	}

	std::cout << best << '\n';
	return 0;
}
