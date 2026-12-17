class Solution {
    public int longestArithmetic(int[] nums) {
         int n = nums.length;

        int[] diff = new int[n - 1];

        for (int i = 0; i < n - 1; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }

        int[] left = new int[n - 1];
        int[] right = new int[n - 1];
        left[0] = 1;

        for (int i = 1; i < n - 1; i++) {

            if (diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            } else {
                left[i] = 1;
            }
        }
        right[n - 2] = 1;

        for (int i = n - 3; i >= 0; i--) {

            if (diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            } else {
                right[i] = 1;
            }
        }
        int ans = 2;

        for (int i = 0; i < n - 1; i++) {
            ans = Math.max(ans, left[i] + 1);
        }
        if (ans < n) {
            ans++;
        }
        for (int i = 1; i < n - 1; i++) {

            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0) {
                continue;
            }

            int d = gap / 2;

            int L = 0;
            int R = 0;
            if (i >= 2 && diff[i - 2] == d) {
                L = left[i - 2];
            }
            if (i + 1 < n - 1 && diff[i + 1] == d) {
                R = right[i + 1];
            }

            int len = L + R + 3;

            ans = Math.max(ans, len);
        }

        return ans;
    }
}