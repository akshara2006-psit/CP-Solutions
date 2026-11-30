import java.util.*;

class Solution {
    public int countPaths(ArrayList<ArrayList<Integer>> adj, int u, int v) {
        int V = adj.size();
        int MOD = 1000000007;

        int[] indegree = new int[V];
        long[] dp = new long[V];

        // Calculate indegree
        for (int i = 0; i < V; i++) {
            for (int node : adj.get(i)) {
                indegree[node]++;
            }
        }

        Queue<Integer> q = new LinkedList<>();

        // Add nodes with indegree 0
        for (int i = 0; i < V; i++) {
            if (indegree[i] == 0) {
                q.add(i);
            }
        }

        dp[u] = 1;

        while (!q.isEmpty()) {
            int curr = q.poll();

            for (int next : adj.get(curr)) {
                dp[next] = (dp[next] + dp[curr]) % MOD;

                indegree[next]--;

                if (indegree[next] == 0) {
                    q.add(next);
                }
            }
        }

        return (int) dp[v];
    }
}