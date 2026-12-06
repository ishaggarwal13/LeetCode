class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int count = 0;

        int delRow[] = {-1, 1, 0, 0};
        int delCol[] = {0, 0, -1, 1}; 

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == '1') {
                    count++;

                    queue<pair<int, int>> q;
                    q.push({i, j});
                    grid[i][j] = '0'; //making 0

                    while(!q.empty()){
                        auto [r,c] = q.front();
                        q.pop();

                        for(int i = 0; i < 4; i++) {
                            int nr = r + delRow[i];
                            int nc = c + delCol[i];

                            if(nr >= 0 && nr < m &&
                               nc >= 0 && nc < n &&
                               grid[nr][nc] == '1') {

                                q.push({nr, nc});
                                grid[nr][nc] = '0';
                            }
                        }
                    }
                }
            }
        }
        return count;
    }
};