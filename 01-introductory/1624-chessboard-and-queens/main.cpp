#include <iostream>

long long count{};
char grid[8][9];
bool column[8];
bool diag1[15];
bool diag2[15];


void search(int y)
{
	if (y == 8)
	{
		++count;
		return;
	}
	for (int x{}; x < 8; ++x)
	{
		if (grid[y][x] == '*' || column[x] || diag1[x + y] || diag2[x - y + 7]) continue;
		column[x] = diag1[x + y] = diag2[x - y + 7] = 1;
		search(y + 1);
		column[x] = diag1[x + y] = diag2[x - y + 7] = 0;
	}
}


int main()
{
	for (int i{}; i < 8; ++i) std::cin >> grid[i];
	search(0);
	std::cout << count << '\n';

	return 0;
}
