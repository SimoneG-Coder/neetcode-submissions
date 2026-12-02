class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> result;

        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        queue<pair<int, int>> pacQ;
        queue<pair<int, int>> atQ;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(i==0 || j==0){
                    pacQ.push({i, j});
                    pacific[i][j] = true;
                }
                if(i==m-1 || j==n-1){
                    atQ.push({i, j});
                    atlantic[i][j] = true;
                }

            }
        }
        bfs(pacQ, pacific, heights);
        bfs(atQ, atlantic, heights);

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(pacific[i][j] && atlantic[i][j]) result.push_back({i, j});
            }
        }
        return result;
    }

    void bfs(queue<pair<int, int>>& q, vector<vector<bool>>& ocean, vector<vector<int>>& heights){
        int m = heights.size();
        int n = heights[0].size();
        vector<pair<int, int>> dirs = {{1,0}, {-1,0}, {0,1}, {0,-1}};
        
        while(!q.empty()){
            auto[r,c] = q.front();
            q.pop();

            for(auto& dir: dirs){
                int nr = r + dir.first;
                int nc = c + dir.second;

                if(nr>=0 && nr<m && nc>=0 && nc<n && !ocean[nr][nc] && heights[nr][nc]>=heights[r][c]){
                    ocean[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }
    }
};
