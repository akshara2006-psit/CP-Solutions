import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.io.IOException;
import java.util.StringTokenizer;
import java.util.HashSet;
import java.util.Set;
import java.util.*;

public class Main {
    public static void main(String[] args) throws IOException {
         Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        LinkedHashSet<Integer> set = new LinkedHashSet<>();

        for (int i = 0; i < n; i++) {
            int x = sc.nextInt();
            set.add(x);
        }

        for (int x : set) {
            System.out.print(x + " ");
        }
    }
}