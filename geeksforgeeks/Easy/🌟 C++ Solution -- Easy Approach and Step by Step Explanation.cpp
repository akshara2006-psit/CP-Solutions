
class Solution {
    public int primMST(ArrayList<ArrayList<ArrayList<Integer>>> adj) {

        int V = adj.size();

        boolean[] visited = new boolean[V];

        PriorityQueue<int[]> pq = new PriorityQueue<>(
            (a, b) -> Integer.compare(a[1], b[1])
        );

        pq.add(new int[]{0, 0});

        int sum = 0;

        while (!pq.isEmpty()) {

            int[] curr = pq.poll();

            int node = curr[0];
            int wt = curr[1];

            if (visited[node]) {
                continue;
            }

            visited[node] = true;
            sum += wt;

            for (ArrayList<Integer> edge : adj.get(node)) {

                int adjNode = edge.get(0);
                int edgeWt = edge.get(1);

                if (!visited[adjNode]) {
                    pq.add(new int[]{adjNode, edgeWt});
                }
            }
        }

        return sum;
    }
}
