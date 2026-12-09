class Solution {

    public int findMinCycle(ArrayList<ArrayList<ArrayList<Integer>>> adj) {
        int V = adj.size();
        int ans = Integer.MAX_VALUE;

        for (int u = 0; u < V; u++) {
            int i = 0;

            while (i < adj.get(u).size()) {
                ArrayList<Integer> edge = adj.get(u).get(i);

                int v = edge.get(0);
                int wt = edge.get(1);

                adj.get(u).remove(i);

                int reverseIndex = -1;
                for (int j = 0; j < adj.get(v).size(); j++) {
                    ArrayList<Integer> e = adj.get(v).get(j);

                    if (e.get(0) == u && e.get(1) == wt) {
                        reverseIndex = j;
                        break;
                    }
                }

                if (reverseIndex != -1) {
                    adj.get(v).remove(reverseIndex);
                }

                int distance = dijkstra(adj, u, v);

                if (distance != Integer.MAX_VALUE) {
                    ans = Math.min(ans, distance + wt);
                }

                adj.get(u).add(i, edge);

                if (reverseIndex != -1) {
                    adj.get(v).add(reverseIndex,
                        new ArrayList<>(Arrays.asList(u, wt)));
                }

                i++;
            }
        }

        return ans;
    }

    int dijkstra(ArrayList<ArrayList<ArrayList<Integer>>> adj,
                 int src, int dest) {

        int V = adj.size();
        int[] dist = new int[V];

        Arrays.fill(dist, Integer.MAX_VALUE);

        PriorityQueue<int[]> pq = new PriorityQueue<>(
            (a, b) -> Integer.compare(a[1], b[1])
        );

        dist[src] = 0;
        pq.add(new int[]{src, 0});

        while (!pq.isEmpty()) {
            int[] curr = pq.poll();

            int node = curr[0];
            int d = curr[1];

            if (d != dist[node]) continue;

            if (node == dest) return d;

            for (ArrayList<Integer> e : adj.get(node)) {
                int next = e.get(0);
                int wt = e.get(1);

                if (d + wt < dist[next]) {
                    dist[next] = d + wt;
                    pq.add(new int[]{next, dist[next]});
                }
            }
        }

        return Integer.MAX_VALUE;
    }
}