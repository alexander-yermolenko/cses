#include <iostream>

bool game()
{
	int n{};
	int a{};
	int b{};
	std::cin >> n >> a >> b;
	
	int ties{n - a - b};
	if (ties < 0) return false;

	n -= ties;
	if (n < 0) return false;

	if (n >= 1 && (a == n || b == n)) return false;

	std::cout << "YES\n";
	for (int i{1}; i <= n; ++i) std::cout << i << ' ';
	for (int i{n + 1}; i <= n + ties; ++i) std::cout << i << ' ';
	
	std::cout << '\n';
	for (int i{1}; i <= n; ++i)
	{
		int x{i + a};
		if (x > n) x -= n;
		std::cout << x << ' ';
	}

	for (int i{n + 1}; i <= n + ties; ++i) std::cout << i << ' ';
	std::cout << '\n';

	return true;
}


int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int t{};
	std::cin >> t;
	for (int i{}; i < t; ++i)
	{
		if (!game()) std::cout << "NO\n";
	}

	return 0;
}
