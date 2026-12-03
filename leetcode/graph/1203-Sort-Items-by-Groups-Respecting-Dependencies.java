
import java.util.*;

class Solution {

    public int[] sortItems(int n, int m, int[] group,
                           List<List<Integer>> beforeItems) {

        // Step 1: Assign unique groups to ungrouped items
        int totalGroups = m;

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = totalGroups++;
            }
        }

        // Step 2: Create two graphs
        List<List<Integer>> groupGraph = new ArrayList<>();
        List<List<Integer>> itemGraph = new ArrayList<>();

        for (int i = 0; i < totalGroups; i++) {
            groupGraph.add(new ArrayList<>());
        }

        for (int i = 0; i < n; i++) {
            itemGraph.add(new ArrayList<>());
        }

        int[] groupIndegree = new int[totalGroups];
        int[] itemIndegree = new int[n];

        // Step 3: Build both graphs
        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems.get(i)) {

                if (group[prev] == group[i]) {

                    // Same group: item dependency
                    itemGraph.get(prev).add(i);
                    itemIndegree[i]++;

                } else {

                    // Different groups: group dependency
                    groupGraph.get(group[prev]).add(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort groups
        List<Integer> sortedGroups =
            topoSort(groupGraph, groupIndegree);

        if (sortedGroups.size() != totalGroups) {
            return new int[0];
        }

        // Step 5: Store items belonging to each group
        List<List<Integer>> groupItems = new ArrayList<>();

        for (int i = 0; i < totalGroups; i++) {
            groupItems.add(new ArrayList<>());
        }

        for (int i = 0; i < n; i++) {
            groupItems.get(group[i]).add(i);
        }

        // Step 6: Topologically sort items inside each group
        List<Integer> answer = new ArrayList<>();

        for (int g : sortedGroups) {

            List<List<Integer>> graph = new ArrayList<>();
            int size = n;

            // Use the original item graph but process
            // only items belonging to this group.

            List<Integer> items = groupItems.get(g);

            Queue<Integer> queue = new ArrayDeque<>();

            for (int item : items) {
                if (itemIndegree[item] == 0) {
                    queue.offer(item);
                }
            }

            int count = 0;

            while (!queue.isEmpty()) {

                int curr = queue.poll();

                answer.add(curr);
                count++;

                for (int next : itemGraph.get(curr)) {

                    itemIndegree[next]--;

                    if (itemIndegree[next] == 0) {
                        queue.offer(next);
                    }
                }
            }

            // Check whether all items of this group were sorted
            if (count != items.size()) {
                return new int[0];
            }
        }

        int[] result = new int[n];

        for (int i = 0; i < n; i++) {
            result[i] = answer.get(i);
        }

        return result;
    }

    // Kahn's Algorithm
    private List<Integer> topoSort(
            List<List<Integer>> graph, int[] indegree) {

        Queue<Integer> queue = new ArrayDeque<>();

        for (int i = 0; i < indegree.length; i++) {
            if (indegree[i] == 0) {
                queue.offer(i);
            }
        }

        List<Integer> result = new ArrayList<>();

        while (!queue.isEmpty()) {

            int curr = queue.poll();
            result.add(curr);

            for (int next : graph.get(curr)) {

                indegree[next]--;

                if (indegree[next] == 0) {
                    queue.offer(next);
                }
            }
        }

        return result;
    }
}
