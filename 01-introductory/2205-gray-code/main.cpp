#include <iostream>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	int n{};
	std::cin >> n;

	int total{1 << n};
	for (int i{}; i < total; ++i)
	{
		int bit = i ^ (i >> 1);
		for (int j{n - 1}; j >= 0; --j) std::cout << ((bit >> j) & 1);
		std::cout << '\n';
	}

	return 0;
}
