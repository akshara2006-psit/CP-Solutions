
class Solution {

    void dfs1(int node, boolean[] visited,
              ArrayList<ArrayList<Integer>> adj,
              Stack<Integer> st) {

        visited[node] = true;

        for (int neighbor : adj.get(node)) {
            if (!visited[neighbor]) {
                dfs1(neighbor, visited, adj, st);
            }
        }
        st.push(node);
    }

    void dfs2(int node, boolean[] visited,
              ArrayList<ArrayList<Integer>> transpose) {

        visited[node] = true;

        for (int neighbor : transpose.get(node)) {
            if (!visited[neighbor]) {
                dfs2(neighbor, visited, transpose);
            }
        }
    }

    public int countSCC(ArrayList<ArrayList<Integer>> adj) {

        int V = adj.size();

        boolean[] visited = new boolean[V];
        Stack<Integer> st = new Stack<>();

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                dfs1(i, visited, adj, st);
            }
        }

        ArrayList<ArrayList<Integer>> transpose =
            new ArrayList<>();

        for (int i = 0; i < V; i++) {
            transpose.add(new ArrayList<>());
        }

        for (int i = 0; i < V; i++) {
            for (int neighbor : adj.get(i)) {
                transpose.get(neighbor).add(i);
            }
        }
        for (int i = 0; i < V; i++) {
            visited[i] = false;
        }

        int count = 0;

        while (!st.isEmpty()) {

            int node = st.pop();

            if (!visited[node]) {
                count++;

                dfs2(node, visited, transpose);
            }
        }

        return count;
    }
}
