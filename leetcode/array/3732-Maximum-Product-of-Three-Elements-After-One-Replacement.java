class Solution {
    public long maxProduct(int[] nums) {
        int n = nums.length;
        int M = 100000;
        long[] abs = new long[n];

        for (int i = 0; i < n; i++) {
            abs[i] = Math.abs((long) nums[i]);
        }

        Arrays.sort(abs);

        long ans = (long) M * abs[n - 1] * abs[n - 2];
        if (n >= 4) {

            int[] arr = nums.clone();
            Arrays.sort(arr);

            long p1 = (long) arr[n - 1] * arr[n - 2] * arr[n - 3];

            long p2 = (long) arr[0] * arr[1] * arr[n - 1];

            ans = Math.max(ans, Math.max(p1, p2));
        }

        return ans;
    }
}