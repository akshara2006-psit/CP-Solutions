
class Solution {
    public int maxDistance(int[][] grid) {
        int n = grid.length;

        Queue<int[]> q = new LinkedList<>();
        int land = 0;
        int water = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    q.add(new int[]{i, j});
                    land++;
                } else {
                    water++;
                }
            }
        }
        if (land == 0 || water == 0) {
            return -1;
        }

        int distance = -1;

        int[] dr = {-1, 1, 0, 0};
        int[] dc = {0, 0, -1, 1};

        while (!q.isEmpty()) {
            int size = q.size();
            distance++;

            for (int i = 0; i < size; i++) {
                int[] curr = q.poll();

                for (int d = 0; d < 4; d++) {
                    int r = curr[0] + dr[d];
                    int c = curr[1] + dc[d];

                    if (r >= 0 && c >= 0 && r < n && c < n
                            && grid[r][c] == 0) {

                        grid[r][c] = 1; 
                        q.add(new int[]{r, c});
                    }
                }
            }
        }

        return distance;
    }
}
