class Solution {
    public int minTime(int[] times) {
        // code here
        Arrays.sort(times);

                int n = times.length;
                int total = 0;

                while (n > 3) {

                    int a = times[0];
                    int b = times[1];
                    int y = times[n - 2];
                    int z = times[n - 1];

                    int option1 = a + 2 * b + z;
                    int option2 = 2 * a + y + z;

                    total += Math.min(option1, option2);

                    n -= 2;
                }
                if (n == 3) {
                    total += times[0] + times[1] + times[2];
                }
                else if (n == 2) {
                    total += times[1];
                }
                else if (n == 1) {
                    total += times[0];
                }

                return total;
    }
}