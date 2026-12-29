class Solution {
    public int maxProfit(int n, int[][] edges, int[] score) {

        int[] prereq = new int[n];

        for (int[] edge : edges) {
            int u = edge[0];
            int v = edge[1];

            prereq[v] |= (1 << u);
        }

        int totalMasks = 1 << n;

        long[] dp = new long[totalMasks];
        Arrays.fill(dp, Long.MIN_VALUE);

        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; mask++) {

            if (dp[mask] == Long.MIN_VALUE) {
                continue;
            }

            int position = Integer.bitCount(mask) + 1;

            for (int node = 0; node < n; node++) {

                if ((mask & (1 << node)) != 0) {
                    continue;
                }

                if ((mask & prereq[node]) == prereq[node]) {

                    int newMask = mask | (1 << node);

                    long profit = dp[mask]
                                + (long) score[node] * position;

                    dp[newMask] = Math.max(dp[newMask], profit);
                }
            }
        }

        return (int) dp[totalMasks - 1];
    }
}