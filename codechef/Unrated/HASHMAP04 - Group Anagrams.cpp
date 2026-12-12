import java.io.*;
import java.util.*;

class Solution {
    public List<List<String>> groupAnagrams(String[] strs) {
        //write your code  here 
         HashMap<String, List<String>> map = new HashMap<>();

        for (String s : strs) {

            char[] arr = s.toCharArray();
            Arrays.sort(arr);

            String key = new String(arr);

            map.putIfAbsent(key, new ArrayList<>());

            map.get(key).add(s);
        }

        return new ArrayList<>(map.values());
    }
}

public class Main {
    static class FastScanner {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer("");
        String next() {
            while (!st.hasMoreTokens()) {
                try {
                    String line = br.readLine();
                    if (line == null) return null;
                    st = new StringTokenizer(line);
                } catch (IOException e) {
                    e.printStackTrace();
                }
            }
            return st.nextToken();
        }
        int nextInt() {
            return Integer.parseInt(next());
        }
    }
    public static void main(String[] args) {
        FastScanner sc = new FastScanner();
        String nStr = sc.next();
        if (nStr == null) return;
        int N = Integer.parseInt(nStr);
        
        String[] strs = new String[N];
        for (int i = 0; i < N; i++) {
            strs[i] = sc.next();
        }
        
        Solution sol = new Solution();
        List<List<String>> ans = sol.groupAnagrams(strs);
        
        PrintWriter out = new PrintWriter(System.out);
        for (List<String> group : ans) {
            for (int i = 0; i < group.size(); i++) {
                out.print(group.get(i) + (i == group.size() - 1 ? "" : " "));
            }
            out.println();
        }
        out.flush();
    }
}