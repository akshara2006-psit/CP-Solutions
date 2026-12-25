class Solution {
    static final long MOD = 1000000007L;

    long power(long a, long b) {
        long res = 1;

        while (b > 0) {
            if ((b & 1) == 1) {
                res = (res * a) % MOD;
            }

            a = (a * a) % MOD;
            b /= 2;
        }

        return res;
    }

    public int findNthTerm(int n, int[] arr) {
        int k = arr.length;

        long[] dp = new long[n + 1];

        long product = 1;
        int zeroCount = 0;

        for (int i = 0; i < k; i++) {
            dp[i] = arr[i] % MOD;

            if (dp[i] == 0) {
                zeroCount++;
            } else {
                product = (product * dp[i]) % MOD;
            }
        }

        for (int i = k; i <= n; i++) {

            dp[i] = zeroCount > 0 ? 0 : product;

            long old = dp[i - k];

            if (old == 0) {
                zeroCount--;
            } else {
                product = (product * power(old, MOD - 2)) % MOD;
            }

            if (dp[i] == 0) {
                zeroCount++;
            } else {
                product = (product * dp[i]) % MOD;
            }
        }

        return (int) dp[n];
    }
}