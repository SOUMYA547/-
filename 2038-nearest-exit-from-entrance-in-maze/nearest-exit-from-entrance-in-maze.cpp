class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m = maze.size();
        int n = maze[0].size();
        queue<pair<int, int>> q;
        q.push({entrance[0], entrance[1]});
        maze[entrance[0]][entrance[1]] = '+';
        int s = 0;
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        while(!q.empty()){
            int sz = q.size();
            for(int i = 0; i < sz; i++){
                auto[r, c] = q.front();
                q.pop();
                for(int d = 0; d < 4; d++){
                    int nr = r + dr[d];
                    int nc = c + dc[d];
                    if(nr < 0 || nr >= m || nc < 0 || nc >= n)
                    continue;
                    if(maze[nr][nc] == '+')
                    continue;
                    maze[nr][nc] = '+';
                    if(nr == 0 || nr == m - 1 || nc == 0 || nc == n - 1){
                        return s + 1;
                    }
                    q.push({nr, nc});
                }
            }
            s++;
        }
        return -1;
    }
};