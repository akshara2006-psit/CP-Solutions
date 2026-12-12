class Solution {
    public ArrayList<Integer> minHeightRoot(ArrayList<ArrayList<Integer>> adj) {

        int n = adj.size();
        ArrayList<Integer> ans = new ArrayList<>();

        // Edge case: only one vertex
        if (n == 1) {
            ans.add(0);
            return ans;
        }

        int[] degree = new int[n];
        Queue<Integer> q = new LinkedList<>();

        // Add all leaf nodes
        for (int i = 0; i < n; i++) {
            degree[i] = adj.get(i).size();

            if (degree[i] == 1) {
                q.add(i);
            }
        }

        // Remove leaves level by level
        while (n > 2) {

            int size = q.size();
            n -= size;

            for (int i = 0; i < size; i++) {

                int node = q.poll();

                for (int neighbour : adj.get(node)) {

                    degree[neighbour]--;

                    if (degree[neighbour] == 1) {
                        q.add(neighbour);
                    }
                }
            }
        }

        // Remaining nodes are tree centres
        while (!q.isEmpty()) {
            ans.add(q.poll());
        }

        return ans;
    }
}