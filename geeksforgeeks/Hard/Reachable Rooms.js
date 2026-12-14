
class Solution {

       int reachableRooms(int n, int gates[][]) {

        ArrayList<Integer>[] adj = new ArrayList[n];
        ArrayList<Integer>[] rev = new ArrayList[n];

        for (int i = 0; i < n; i++) {
            adj[i] = new ArrayList<>();
            rev[i] = new ArrayList<>();
        }

        for (int[] e : gates) {
            int u = e[0] - 1;
            int v = e[1] - 1;

            adj[u].add(v);
            rev[v].add(u);
        }

        boolean[] vis = new boolean[n];
        int[] order = new int[n];
        int[] stack = new int[n];
        int[] idx = new int[n];

        int count = 0;

        // Step 1: DFS finishing order
        for (int i = 0; i < n; i++) {

            if (vis[i]) continue;

            int top = 0;
            stack[top] = i;
            idx[top] = 0;
            vis[i] = true;

            while (top >= 0) {

                int u = stack[top];

                if (idx[top] < adj[u].size()) {

                    int v = adj[u].get(idx[top]++);

                    if (!vis[v]) {
                        vis[v] = true;
                        stack[++top] = v;
                        idx[top] = 0;
                    }

                } else {
                    order[count++] = u;
                    top--;
                }
            }
        }

        // Step 2: Find SCCs
        Arrays.fill(vis, false);

        int[] comp = new int[n];
        int[] sizes = new int[n];

        int components = 0;

        for (int i = n - 1; i >= 0; i--) {

            int start = order[i];

            if (vis[start]) continue;

            int top = 0;
            stack[top] = start;
            vis[start] = true;

            comp[start] = components;
            sizes[components] = 0;

            while (top >= 0) {

                int u = stack[top--];
                sizes[components]++;

                for (int v : rev[u]) {

                    if (!vis[v]) {
                        vis[v] = true;
                        comp[v] = components;
                        stack[++top] = v;
                    }
                }
            }

            components++;
        }

        // Step 3: Find SCCs with zero outgoing edges
        boolean[] outgoing = new boolean[components];

        for (int[] e : gates) {

            int u = e[0] - 1;
            int v = e[1] - 1;

            if (comp[u] != comp[v]) {
                outgoing[comp[u]] = true;
            }
        }

        // Step 4: Count vertices in the unique sink SCC
        int sinkCount = 0;
        int answer = 0;

        for (int i = 0; i < components; i++) {

            if (!outgoing[i]) {
                sinkCount++;
                answer = sizes[i];
            }
        }

        return sinkCount == 1 ? answer : 0;
    }
}
