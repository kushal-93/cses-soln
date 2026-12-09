#include <bits/stdc++.h>
#include <iostream>

using namespace std;

string getPath(vector<vector<char>> &tracking, int x, int y)
{
  string path = "";
  while (tracking[x][y] != 'A')
  {
    if (tracking[x][y] == 'D')
    {
      path += 'U';
      x += 1;
    }
    else if (tracking[x][y] == 'U')
    {
      path += 'D';
      x -= 1;
    }
    else if (tracking[x][y] == 'L')
    {
      path += 'R';
      y -= 1;
    }
    else if (tracking[x][y] == 'R')
    {
      path += 'L';
      y += 1;
    }
  }
  reverse(path.begin(), path.end());
  return path;
}

int main()
{
  int m, n;
  cin >> m >> n;
  vector<vector<char>> building(m, vector<char>(n));
  vector<vector<char>> tracking(m, vector<char>(n));
  vector<vector<char>> mtracking(m, vector<char>(n));
  int xa, ya;
  queue<tuple<int, int, int>> q;

  for (int i = 0; i < m; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cin >> building[i][j];
      if (building[i][j] == 'A')
      {
        xa = i;
        ya = j;
      }
      if (building[i][j] == 'M')
      {
        q.push({i, j, 0});
        mtracking[i][j] = 'M';
      }
      tracking[i][j] = building[i][j];
    }
  }

  q.push({xa, ya, 1});
  // building[xa][ya] = '*';
  int moves[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
  char dirs[4] = {'D', 'U', 'R', 'L'};

  while (!q.empty())
  {
    int len = q.size();
    while (len > 0)
    {
      auto [x, y, t] = q.front();
      q.pop();

      if (t == 1 && (x == 0 || y == 0 || x == m - 1 || y == n - 1))
      {
        cout << "YES" << "\n";
        string s = getPath(tracking, x, y);
        cout << s.length() << "\n";
        cout << s << "\n";
        return 0;
      }

      for (int k = 0; k < 4; k++)
      {
        int nx = x + moves[k][0], ny = y + moves[k][1];
        if (nx < 0 || nx >= m || ny < 0 || ny >= n)
        {
          continue;
        }

        if (t == 0)
        {
          if (building[nx][ny] != '#' && mtracking[nx][ny] != 'M')
          {
            mtracking[nx][ny] = 'M';
            q.push({nx, ny, 0});
          }
        }
        else
        {
          if (building[nx][ny] != '#' && tracking[nx][ny] == '.' && mtracking[nx][ny] != 'M')
          {
            tracking[nx][ny] = dirs[k];
            q.push({nx, ny, 1});
          }
        }
      }
      len--;
    }
  }
  cout << "NO" << "\n";
  return 0;
}
