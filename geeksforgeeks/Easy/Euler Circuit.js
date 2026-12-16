
class Solution {

    void dfs(int node, ArrayList<ArrayList<Integer>> adj,
             boolean[] vis) {

        vis[node] = true;

        for (int nei : adj.get(node)) {
            if (!vis[nei]) {
                dfs(nei, adj, vis);
            }
        }
    }

    public int isEulerCircuit(ArrayList<ArrayList<Integer>> adj) {

        int n = adj.size();
        boolean[] vis = new boolean[n];

        int start = -1;
        int odd = 0;
        for (int i = 0; i < n; i++) {

            int degree = adj.get(i).size();

            if (degree % 2 != 0) {
                odd++;
            }

            if (degree > 0) {
                start = i;
            }
        }
        if (start != -1) {
            dfs(start, adj, vis);
        }
        for (int i = 0; i < n; i++) {
            if (adj.get(i).size() > 0 && !vis[i]) {
                return 0;
            }
        }
        if (odd == 0) {
            return 2;
        }

        if (odd == 2) {
            return 1;
        }

        return 0;
    }
}
