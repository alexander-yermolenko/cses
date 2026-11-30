#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	std::string s{};
	std::cin >> s;

	std::sort(s.begin(), s.end());
	std::vector<std::string> answer{};

	do answer.push_back(s); while (std::next_permutation(s.begin(), s.end()));
	std::cout << answer.size() << '\n';
	for (std::string a : answer) std::cout << a << '\n';

	return 0;
}
