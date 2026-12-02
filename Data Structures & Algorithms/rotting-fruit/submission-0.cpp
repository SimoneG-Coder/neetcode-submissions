class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int fresh = 0;
        int mins = 0;
        queue<pair<int, int>> q;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]==1)fresh++;
                if(grid[i][j]==2)q.push({i,j});
            }
        }
        vector<pair<int, int>> dirs = {{-1,0}, {1,0}, {0,1}, {0,-1}};

        while(!q.empty() && fresh>0){
            int sz = q.size();
            mins++;
            for(int i=0; i<sz; i++){
                auto [r,c] = q.front();
                q.pop();

                for(auto& dir: dirs){
                    int nr = r + dir.first;
                    int nc = c + dir.second;

                    if(nr<0 || nr>=m || nc<0 || nc>=n || grid[nr][nc]!=1) continue;
                    fresh--;
                    grid[nr][nc] = 2;
                    q.push({nr, nc});
                }
            }
        }
        return fresh==0? mins: -1;
    }
};
