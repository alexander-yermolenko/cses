#include <iostream>
#include <set>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int x{}, n{};
	std::cin >> x >> n;

	std::set<int> s{0, x};
	std::multiset<int> m{x};
	for (int i{}, p{}; i < n; ++i)
	{
		std::cin >> p;
		std::set<int>::iterator it1 = s.upper_bound(p);
		std::set<int>::iterator it2 = it1;
		--it2;

		m.erase(m.find(*it1 - *it2));
		m.insert(p - *it2);
		m.insert(*it1 - p);
		s.insert(p);

		std::cout << *m.rbegin() << ' ';
	}

	std::cout << '\n';
	return 0;
}
