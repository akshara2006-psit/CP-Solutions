class Solution {

    public int[][] findFarmland(int[][] land) {

        int m = land.length;
        int n = land[0].length;

        boolean[][] vis = new boolean[m][n];

        List<int[]> ans = new ArrayList<>();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1 && !vis[i][j]) {

                    int[] end = {i, j};

                    dfs(land, vis, i, j, end);

                    ans.add(new int[]{i, j, end[0], end[1]});
                }
            }
        }

        return ans.toArray(new int[ans.size()][]);
    }

    void dfs(int[][] land, boolean[][] vis,
             int r, int c, int[] end) {

        int m = land.length;
        int n = land[0].length;

        if (r < 0 || c < 0 || r >= m || c >= n ||
            land[r][c] == 0 || vis[r][c]) {
            return;
        }

        vis[r][c] = true;

        end[0] = Math.max(end[0], r);
        end[1] = Math.max(end[1], c);
        dfs(land, vis, r + 1, c, end);
        dfs(land, vis, r - 1, c, end);
        dfs(land, vis, r, c + 1, end);
        dfs(land, vis, r, c - 1, end);
    }
}