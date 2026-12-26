import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.io.IOException;
import java.util.*;

class Contestant {
    String name;
    int solved;
    int penalty;

    Contestant(String name, int solved, int penalty) {
        this.name = name;
        this.solved = solved;
        this.penalty = penalty;
    }
}

public class Main {

    static BufferedReader br = new BufferedReader(
        new InputStreamReader(System.in)
    );

    static StringTokenizer st;

    static String nextToken() throws IOException {
        while (st == null || !st.hasMoreTokens()) {
            String line = br.readLine();

            if (line == null) {
                return null;
            }

            st = new StringTokenizer(line);
        }

        return st.nextToken();
    }

    public static void main(String[] args) throws IOException {

        int n = Integer.parseInt(nextToken());

        List<Contestant> list = new ArrayList<>();

        for (int i = 0; i < n; i++) {
            String name = nextToken();
            int solved = Integer.parseInt(nextToken());
            int penalty = Integer.parseInt(nextToken());

            list.add(new Contestant(name, solved, penalty));
        }

        // Sort according to ranking rules
        list.sort((a, b) -> {
            if (a.solved != b.solved) {
                return Integer.compare(b.solved, a.solved);
            }

            if (a.penalty != b.penalty) {
                return Integer.compare(a.penalty, b.penalty);
            }

            return a.name.compareTo(b.name);
        });

        int q = Integer.parseInt(nextToken());

        StringBuilder sb = new StringBuilder();

        for (int i = 0; i < q; i++) {
            int k = Integer.parseInt(nextToken());

            sb.append(list.get(k - 1).name).append("\n");
        }

        System.out.print(sb);
    }
}