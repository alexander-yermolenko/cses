#include <iostream>
#include <set>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{}, m{};
	std::cin >> n >> m;

	std::multiset<int> h;
	for (int i{}, j{}; i < n; ++i)
	{
		std::cin >> j;
		h.insert(j);
	}

	for (int i{}, j{}; i < m; ++i)
	{
		std::cin >> j;
		
		std::multiset<int>::iterator it{h.upper_bound(j)};
		if (it != h.begin())
		{
			--it;
			std::cout << *it << '\n';
			h.erase(it);
		}
		else std::cout << -1 << '\n';
	}

	return 0;
}
