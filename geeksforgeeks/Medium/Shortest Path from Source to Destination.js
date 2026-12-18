
class Solution {
    public ArrayList<Integer> shortestPath(
        ArrayList<ArrayList<ArrayList<Integer>>> adj,
        int src, int dest) {

        int V = adj.size();

        long[] dist = new long[V + 1];
        Arrays.fill(dist, Long.MAX_VALUE);

        PriorityQueue<long[]> pq = new PriorityQueue<>(
            (a, b) -> Long.compare(a[0], b[0])
        );

        dist[dest] = 0;
        pq.offer(new long[]{0, dest});
        while (!pq.isEmpty()) {

            long[] curr = pq.poll();

            long d = curr[0];
            int node = (int) curr[1];

            if (d > dist[node]) continue;

            for (ArrayList<Integer> edge : adj.get(node - 1)) {

                int neighbour = edge.get(0);
                int weight = edge.get(1);

                if (d + weight < dist[neighbour]) {
                    dist[neighbour] = d + weight;
                    pq.offer(new long[]{dist[neighbour], neighbour});
                }
            }
        }

        ArrayList<Integer> ans = new ArrayList<>();

        if (dist[src] == Long.MAX_VALUE) {
            ans.add(-1);
            return ans;
        }
        int node = src;
        ans.add(node);

        while (node != dest) {

            int next = Integer.MAX_VALUE;

            for (ArrayList<Integer> edge : adj.get(node - 1)) {

                int neighbour = edge.get(0);
                int weight = edge.get(1);

                if (dist[node] == weight + dist[neighbour]) {
                    next = Math.min(next, neighbour);
                }
            }

            node = next;
            ans.add(node);
        }

        return ans;
    }
}
