class Solution {
    public int shortCycle(ArrayList<ArrayList<Integer>> adj) {

        int V = adj.size();
        int ans = Integer.MAX_VALUE;

        for (int src = 0; src < V; src++) {

            int[] dist = new int[V];
            int[] parent = new int[V];

            Arrays.fill(dist, -1);
            Arrays.fill(parent, -1);

            Queue<Integer> q = new LinkedList<>();

            q.add(src);
            dist[src] = 0;

            while (!q.isEmpty()) {

                int node = q.poll();

                for (int adjNode : adj.get(node)) {

                    if (dist[adjNode] == -1) {

                        dist[adjNode] = dist[node] + 1;
                        parent[adjNode] = node;

                        q.add(adjNode);
                    }
                    else if (parent[node] != adjNode) {

                        int cycle = dist[node] + dist[adjNode] + 1;

                        ans = Math.min(ans, cycle);
                    }
                }
            }
        }

        return ans == Integer.MAX_VALUE ? -1 : ans;
    }
}