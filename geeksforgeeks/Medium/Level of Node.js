
class Solution {
    int nodeLevel(ArrayList<ArrayList<Integer>> adj, int x) {
        int V=adj.size();
        boolean[] vis = new boolean[V];
        int[] level = new int[V];

        Queue<Integer> q = new LinkedList<>();

        q.add(0);
        vis[0] = true;
        level[0] = 0;

        while (!q.isEmpty()) {

            int node = q.poll();

            for (int neighbour : adj.get(node)) {

                if (!vis[neighbour]) {

                    vis[neighbour] = true;
                    level[neighbour] = level[node] + 1;

                    q.add(neighbour);
                }
            }
        }

        if (!vis[x]) {
            return -1;
        }

        return level[x];
    }
}