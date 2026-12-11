class Solution {
    public int diameter(ArrayList<ArrayList<Integer>> adj) {
        int V = adj.size();

        int[] first = bfs(0, V, adj);
        int farthest = first[0];

        int[] second = bfs(farthest, V, adj);

        return second[1];
    }

    public int[] bfs(int src, int V, ArrayList<ArrayList<Integer>> adj) {
        boolean[] visited = new boolean[V];
        int[] dist = new int[V];

        Queue<Integer> q = new LinkedList<>();
        q.add(src);
        visited[src] = true;

        int farthestNode = src;
        int maxDist = 0;

        while (!q.isEmpty()) {
            int node = q.poll();

            for (int adjNode : adj.get(node)) {
                if (!visited[adjNode]) {
                    visited[adjNode] = true;
                    dist[adjNode] = dist[node] + 1;
                    q.add(adjNode);

                    if (dist[adjNode] > maxDist) {
                        maxDist = dist[adjNode];
                        farthestNode = adjNode;
                    }
                }
            }
        }

        return new int[]{farthestNode, maxDist};
    }
}