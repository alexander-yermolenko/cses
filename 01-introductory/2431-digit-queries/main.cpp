#include <iostream>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int q{};
	std::cin >> q;

	for (int i{}; i < q; ++i)
	{
		long long k{};
		std::cin >> k;

		long long d{1};
		long long count{9};
		long long first{1};

		while (k > d * count)
		{
			k -= d * count;
			++d;
			count *= 10;
			first *= 10;
		}

		long long number{first + (k - 1) / d};
		long long pos{(k - 1) % d};
		for (long long j{}; j < d - 1 - pos; ++j) number /= 10;
		std::cout << number % 10 << '\n';
	}

	return 0;
}
