
class Solution {

    public int countSubarrays(int[] arr, int l, int r) {

        return count(arr, r) - count(arr, l - 1);
    }

    public int count(int[] arr, int k) {

        int count = 0;
        int len = 0;

        for (int num : arr) {

            if (num <= k) {
                len++;
            } 
            else {
                len = 0;
            }

            count += len;
        }

        return count;
    }
}