
import java.util.*;

class Solution {
    public int subarrayRanges(int[] arr) {

        return sumMax(arr) - sumMin(arr);
    }
    private int sumMax(int[] arr) {

        int n = arr.length;
        int[] left = new int[n];
        int[] right = new int[n];

        Stack<Integer> st = new Stack<>();
        for (int i = 0; i < n; i++) {

            while (!st.isEmpty() && arr[st.peek()] <= arr[i]) {
                st.pop();
            }

            left[i] = st.isEmpty() ? -1 : st.peek();
            st.push(i);
        }

        st.clear();
        for (int i = n - 1; i >= 0; i--) {

            while (!st.isEmpty() && arr[st.peek()] < arr[i]) {
                st.pop();
            }

            right[i] = st.isEmpty() ? n : st.peek();
            st.push(i);
        }

        int sum = 0;

        for (int i = 0; i < n; i++) {
            int l = i - left[i];
            int r = right[i] - i;

            sum += arr[i] * l * r;
        }

        return sum;
    }
    private int sumMin(int[] arr) {

        int n = arr.length;
        int[] left = new int[n];
        int[] right = new int[n];

        Stack<Integer> st = new Stack<>();
        for (int i = 0; i < n; i++) {

            while (!st.isEmpty() && arr[st.peek()] >= arr[i]) {
                st.pop();
            }

            left[i] = st.isEmpty() ? -1 : st.peek();
            st.push(i);
        }

        st.clear();

        // Next Smaller or Equal Element
        for (int i = n - 1; i >= 0; i--) {

            while (!st.isEmpty() && arr[st.peek()] > arr[i]) {
                st.pop();
            }

            right[i] = st.isEmpty() ? n : st.peek();
            st.push(i);
        }

        int sum = 0;

        for (int i = 0; i < n; i++) {
            int l = i - left[i];
            int r = right[i] - i;

            sum += arr[i] * l * r;
        }

        return sum;
    }
}
