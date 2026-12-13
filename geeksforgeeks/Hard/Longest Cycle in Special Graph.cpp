class Solution {
    public int longestCycle(ArrayList<ArrayList<Integer>> adj) {

        int n = adj.size();

        boolean[] visited = new boolean[n];
        int[] dist = new int[n];

        Arrays.fill(dist, -1);

        int ans = -1;

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {

                int node = i;
                int step = 0;

                while (node != -1 && !visited[node]) {

                    visited[node] = true;
                    dist[node] = step++;

                    // Each node has at most one outgoing edge
                    if (adj.get(node).isEmpty()) {
                        node = -1;
                    } else {
                        node = adj.get(node).get(0);
                    }
                }

                // Check whether we reached a node in the current path
                if (node != -1 && dist[node] != -1) {
                    ans = Math.max(ans, step - dist[node]);
                }

                // Mark current path distances as processed
                node = i;

                while (node != -1 && dist[node] != -1) {
                    int next = adj.get(node).isEmpty()
                               ? -1 : adj.get(node).get(0);

                    dist[node] = -1;
                    node = next;
                }
            }
        }

        return ans;
    }
}