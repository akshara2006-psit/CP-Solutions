
class Solution {

    public boolean graphColoring(ArrayList<ArrayList<Integer>> adj, int m) {

        int v = adj.size();

        int[] color = new int[v];

        return solve(0, v, m, color, adj);
    }

    boolean solve(int node, int v, int m, int[] color,
                  ArrayList<ArrayList<Integer>> adj) {

        // Base case: All vertices are colored
        if (node == v) {
            return true;
        }

        // Try all m colors
        for (int c = 1; c <= m; c++) {

            if (isSafe(node, c, color, adj)) {

                // Assign color
                color[node] = c;

                // Recursively color next vertex
                if (solve(node + 1, v, m, color, adj)) {
                    return true;
                }

                // Backtrack
                color[node] = 0;
            }
        }

        return false;
    }

    boolean isSafe(int node, int c, int[] color,
                   ArrayList<ArrayList<Integer>> adj) {

        // Check all adjacent vertices
        for (int neighbour : adj.get(node)) {

            if (color[neighbour] == c) {
                return false;
            }
        }

        return true;
    }
}
