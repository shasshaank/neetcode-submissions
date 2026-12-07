class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int numFresh = 0;
        queue<pair<int,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1){
                    numFresh++;
                }else if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }

        if(numFresh==0){
            return 0;
        }

        int minutes = 0;
        vector<int>dirX = {0,0,1,-1};
        vector<int>dirY = {1,-1,0,0};
        while(!q.empty() && numFresh>0){
            int size = q.size();
            minutes++;
            for(int i=0;i<size;i++){
                auto [r,c] = q.front();
                q.pop();
                for(int j=0;j<4;j++){
                    int nr = r+dirX[j];
                    int nc = c+dirY[j];
                    if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]==1){
                        grid[nr][nc] = 2;
                        numFresh--;
                        q.push({nr,nc});
                    }
                }
            }
        }

        return numFresh==0?minutes:-1;

    }
};
