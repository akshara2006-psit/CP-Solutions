
import java.util.*;
import java.io.*;

class Codechef {

    static class Info {
        TreeSet<Integer> positions = new TreeSet<>();
        int freq;
        int first;
    }

    public static void main(String[] args) throws Exception {

        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        StringTokenizer st = new StringTokenizer(br.readLine());

        int N = Integer.parseInt(st.nextToken());
        int Q = Integer.parseInt(st.nextToken());

        int[] arr = new int[N + 1];

        HashMap<Integer, Info> map = new HashMap<>();

        // Read initial array
        st = new StringTokenizer(br.readLine());

        for (int i = 1; i <= N; i++) {

            arr[i] = Integer.parseInt(st.nextToken());

            Info info = map.computeIfAbsent(
                arr[i], k -> new Info()
            );

            info.positions.add(i);
            info.freq++;
            info.first = info.positions.first();
        }

        // Ranking TreeSet
        TreeSet<Integer> ranked = new TreeSet<>((a, b) -> {

            Info x = map.get(a);
            Info y = map.get(b);

            // Higher frequency first
            if (x.freq != y.freq)
                return Integer.compare(y.freq, x.freq);

            // Earlier first occurrence first
            if (x.first != y.first)
                return Integer.compare(x.first, y.first);

            // Smaller numerical value first
            return Integer.compare(a, b);
        });

        ranked.addAll(map.keySet());

        StringBuilder ans = new StringBuilder();

        while (Q-- > 0) {

            st = new StringTokenizer(br.readLine());

            String op = st.nextToken();

            if (op.equals("SET")) {

                int i = Integer.parseInt(st.nextToken());
                int x = Integer.parseInt(st.nextToken());

                int old = arr[i];

                if (old == x)
                    continue;

                // Remove affected values before modifying metadata
                ranked.remove(old);
                if (map.containsKey(x))
                    ranked.remove(x);

                // Remove index from old value
                Info oldInfo = map.get(old);

                oldInfo.positions.remove(i);
                oldInfo.freq--;

                if (oldInfo.freq == 0) {
                    map.remove(old);
                } else {
                    oldInfo.first = oldInfo.positions.first();
                }

                // Add index to new value
                Info newInfo = map.get(x);

                if (newInfo == null) {
                    newInfo = new Info();
                    map.put(x, newInfo);
                }

                newInfo.positions.add(i);
                newInfo.freq++;
                newInfo.first = newInfo.positions.first();

                arr[i] = x;

                // Reinsert affected values
                if (map.containsKey(old))
                    ranked.add(old);

                ranked.add(x);
            }

            else if (op.equals("COUNT")) {

                int x = Integer.parseInt(st.nextToken());

                if (map.containsKey(x))
                    ans.append(map.get(x).freq).append('\n');
                else
                    ans.append(0).append('\n');
            }

            else if (op.equals("TOP")) {

                int k = Integer.parseInt(st.nextToken());

                int count = 0;

                for (int x : ranked) {

                    if (count == k)
                        break;

                    if (count > 0)
                        ans.append(" ");

                    ans.append(x);
                    count++;
                }

                ans.append('\n');
            }
        }

        System.out.print(ans);
    }
}
