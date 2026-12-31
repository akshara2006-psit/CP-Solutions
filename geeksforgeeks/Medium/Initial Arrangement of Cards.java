
import java.util.*;

class Solution {

    public ArrayList<Integer> rotation(int n) {

        int[] bit = new int[n + 1];

        // Initially, all positions are empty.
        for (int i = 1; i <= n; i++) {
            update(bit, i, 1);
        }

        ArrayList<Integer> ans = new ArrayList<>(
            Collections.nCopies(n, 0)
        );

        int remaining = n;
        long pos = 0;

        for (int k = 1; k <= n; k++) {

            // Move k cards, then remove the next card.
            pos = (pos + k) % remaining;

            // Find the (pos + 1)-th available position.
            int index = findKth(bit, (int)pos + 1, n);

            ans.set(index - 1, k);

            // Mark this position as occupied.
            update(bit, index, -1);

            remaining--;

            if (remaining > 0) {
                pos %= remaining;
            }
        }

        return ans;
    }

    void update(int[] bit, int index, int value) {

        while (index < bit.length) {
            bit[index] += value;
            index += index & -index;
        }
    }

    int findKth(int[] bit, int k, int n) {

        int index = 0;

        for (int step = Integer.highestOneBit(n);
             step > 0; step >>= 1) {

            int next = index + step;

            if (next <= n && bit[next] < k) {
                index = next;
                k -= bit[next];
            }
        }

        return index + 1;
    }
}
