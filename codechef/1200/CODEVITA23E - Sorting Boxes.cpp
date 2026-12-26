import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {

            String p = sc.next();
            String s = sc.next();

            int[] rank = new int[26];

            for (int i = 0; i < 26; i++) {
                rank[p.charAt(i) - 'a'] = i;
            }

            Character[] arr = new Character[s.length()];

            for (int i = 0; i < s.length(); i++) {
                arr[i] = s.charAt(i);
            }

            Arrays.sort(arr, (a, b) ->
                Integer.compare(rank[a - 'a'], rank[b - 'a'])
            );

            StringBuilder ans = new StringBuilder();

            for (char ch : arr) {
                ans.append(ch);
            }

            System.out.println(ans);
        }

        sc.close();
    }
}