#include <iostream>
#include <string>


std::string s{};
bool visited[7][7]{};
int answer{};


bool isFree(int r, int c)
{
	return r >= 0 && r < 7 && c >= 0 && c < 7 && !visited[r][c];
}


void search(int r, int c, int step)
{
	if (r == 6 && c == 0)
	{
		if (step == 48) ++answer;
		return;
	}

	if (!isFree(r - 1, c) && !isFree(r + 1, c) && isFree(r, c - 1) && isFree(r, c + 1)) return;
	if (!isFree(r, c - 1) && !isFree(r, c + 1) && isFree(r - 1, c) && isFree(r + 1, c)) return;

	visited[r][c] = true;

	if ((s[step] == '?' || s[step] == 'D') && isFree(r + 1, c)) search(r + 1, c, step + 1);
        if ((s[step] == '?' || s[step] == 'U') && isFree(r - 1, c)) search(r - 1, c, step + 1);
        if ((s[step] == '?' || s[step] == 'L') && isFree(r, c - 1)) search(r, c - 1, step + 1);
        if ((s[step] == '?' || s[step] == 'R') && isFree(r, c + 1)) search(r, c + 1, step + 1);

	visited[r][c] = false;
}


int main()
{
	std::cin >> s;
	search(0, 0, 0);
	std::cout << answer << '\n';
	return 0;
}
