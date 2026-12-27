class Solution {
    public int[] bitonicArray(int n, int l, int r) {

        // Check if a valid sequence is possible
        if (n > 2L * (r - l) + 1) {
            return new int[]{-1};
        }

        // Minimum increasing steps
        int p = (int) Math.max(1L, n - 1L - (r - l));

        int[] ans = new int[n];

        // Increasing part including peak
        int start = r - p;

        int idx = 0;

        for (int i = start; i <= r; i++) {
            ans[idx++] = i;
        }

        // Decreasing part
        for (int i = r - 1; idx < n; i--) {
            ans[idx++] = i;
        }

        return ans;
    }
}