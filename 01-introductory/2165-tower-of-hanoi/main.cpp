#include <iostream>

void solve(int n, int left, int right)
{
	if (n == 0) return;
	int middle = left ^ right;
	solve(n-1, left, middle);
	std::cout << left << ' ' << right << '\n';
	solve(n-1, middle, right);
}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n{};
	std::cin >> n;

	std::cout << (1 << n) - 1 << '\n';
	solve(n, 1, 3);

	return 0;
}
