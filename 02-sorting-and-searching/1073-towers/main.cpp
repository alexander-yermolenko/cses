#include <iostream>
#include <set>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::multiset<int> towers;
	for (int i{}, k{}; i < n; ++i)
	{
		std::cin >> k;
		std::multiset<int>::iterator it{towers.upper_bound(k)};
		if (it != towers.end()) towers.erase(it);
		towers.insert(k);
	}

	std::cout << towers.size() << '\n';
	return 0;
}
