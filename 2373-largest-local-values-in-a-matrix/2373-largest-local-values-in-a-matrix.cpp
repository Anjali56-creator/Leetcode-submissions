class Solution {
public:
    vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> ans(n-2, vector<int>(n-2, 0));
        for(int i=0;i<grid.size()-2;i++){
            for(int j=0;j<grid[0].size()-2;j++){
                int maxi=0;
                for(int x=i;x<i+3;x++){
                    for(int y=j;y<j+3;y++){
                        maxi=max(maxi,grid[x][y]);
                    }
                }
                ans[i][j]=maxi;
            }
            
        }
        return ans;
    }
};