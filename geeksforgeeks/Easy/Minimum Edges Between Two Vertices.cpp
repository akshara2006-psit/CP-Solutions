class Solution {
    public int minEdges(ArrayList<ArrayList<Integer>> adj, int u, int v) {
        // code here
        int n=adj.size();
        int[] dist = new int[n];
                Arrays.fill(dist, -1);

                Queue<Integer> q = new LinkedList<>();

                q.add(u);
                dist[u] = 0;

                while (!q.isEmpty()) {

                    int curr = q.poll();

                    if (curr == v) {
                        return dist[curr];
                    }

                    for (int neighbour : adj.get(curr)) {

                        if (dist[neighbour] == -1) {

                            dist[neighbour] = dist[curr] + 1;
                            q.add(neighbour);
                        }
                    }
                }

                return -1;
    }
}
