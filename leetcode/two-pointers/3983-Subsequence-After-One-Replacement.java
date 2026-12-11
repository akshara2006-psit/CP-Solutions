class Solution {
    public boolean canMakeSubsequence(String s, String t) {
         int n = s.length();
        int m = t.length();

        int[] prefix = new int[n + 1];
        int[] suffix = new int[n + 1];

        Arrays.fill(prefix, -2);
        Arrays.fill(suffix, -2);
        prefix[0] = -1;
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t.charAt(j) != s.charAt(i)) {
                j++;
            }

            if (j == m) break;

            prefix[i + 1] = j;
            j++;
        }
        if (prefix[n] != -2) return true;
        suffix[n] = m;
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t.charAt(j) != s.charAt(i)) {
                j--;
            }

            if (j < 0) break;

            suffix[i] = j;
            j--;
        }
        for (int i = 0; i < n; i++) {
            if (prefix[i] != -2 &&
                suffix[i + 1] != -2 &&
                prefix[i] + 1 < suffix[i + 1]) {
                return true;
            }
        }

        return false;
    }
}