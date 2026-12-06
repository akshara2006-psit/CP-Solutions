
import java.util.*;

class Solution {

    public ArrayList<ArrayList<Integer>> findAncestors(
        ArrayList<ArrayList<Integer>> adj) {

        int V = adj.size();

        ArrayList<ArrayList<Integer>> ans = new ArrayList<>();

        for (int i = 0; i < V; i++) {
            ans.add(new ArrayList<>());
        }

        for (int i = 0; i < V; i++) {

            boolean[] visited = new boolean[V];

            Stack<Integer> st = new Stack<>();

            st.push(i);
            visited[i] = true;

            while (!st.isEmpty()) {

                int u = st.pop();

                for (int v : adj.get(u)) {

                    if (!visited[v]) {

                        visited[v] = true;

                        ans.get(v).add(i);

                        st.push(v);
                    }
                }
            }
        }

        return ans;
    }
}
