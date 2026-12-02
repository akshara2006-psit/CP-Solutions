class Solution {
    public boolean isBipartite(ArrayList<ArrayList<Integer>> adj) {

        int V = adj.size();

        int[] color = new int[V];

        Arrays.fill(color, -1);

        Queue<Integer> q = new LinkedList<>();
        for (int i = 0; i < V; i++) {

            if (color[i] == -1) {

                color[i] = 0;
                q.add(i);

                while (!q.isEmpty()) {

                    int node = q.poll();

                    for (int neighbour : adj.get(node)) {
                        if (color[neighbour] == -1) {
                            color[neighbour] = 1 - color[node];
                            q.add(neighbour);
                        }
                        else if (color[neighbour] == color[node]) {
                            return false;
                        }
                    }
                }
            }
        }

        return true;
    }
}