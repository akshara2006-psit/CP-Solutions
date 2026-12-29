
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    static void update(int x, int change,
                       HashMap<Integer, Integer> freq,
                       TreeSet<Integer> set) {

        if (freq.containsKey(x)) {
            set.remove(x);
        }

        int newFreq = freq.getOrDefault(x, 0) + change;

        if (newFreq == 0) {
            freq.remove(x);
        } else {
            freq.put(x, newFreq);
            set.add(x);
        }
    }

    public static void main (String[] args) throws java.lang.Exception
    {
        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        StringTokenizer st = new StringTokenizer(br.readLine());

        int Q = Integer.parseInt(st.nextToken());
        int W = Integer.parseInt(st.nextToken());

        Deque<Integer> window = new ArrayDeque<>();

        HashMap<Integer, Integer> freq = new HashMap<>();

        TreeSet<Integer> set = new TreeSet<>((a, b) -> {
            int fa = freq.get(a);
            int fb = freq.get(b);

            if (fa != fb) {
                return Integer.compare(fb, fa);
            }

            return Integer.compare(a, b);
        });

        StringBuilder ans = new StringBuilder();

        while (Q-- > 0) {

            st = new StringTokenizer(br.readLine());
            String op = st.nextToken();

            if (op.equals("PUSH")) {

                int x = Integer.parseInt(st.nextToken());

                window.addLast(x);
                update(x, 1, freq, set);

                if (window.size() > W) {
                    int removed = window.removeFirst();
                    update(removed, -1, freq, set);
                }

            } else if (op.equals("FREQ")) {

                int x = Integer.parseInt(st.nextToken());

                ans.append(freq.getOrDefault(x, 0))
                   .append('\n');

            } else if (op.equals("DISTINCT")) {

                ans.append(freq.size()).append('\n');

            } else if (op.equals("TOP")) {

                int k = Integer.parseInt(st.nextToken());

                if (window.isEmpty()) {
                    ans.append("EMPTY\n");
                } else {

                    int count = 0;

                    for (int x : set) {

                        if (count == k) {
                            break;
                        }

                        if (count > 0) {
                            ans.append(" ");
                        }

                        ans.append(x);
                        count++;
                    }

                    ans.append('\n');
                }
            }
        }

        System.out.print(ans);
    }
}
