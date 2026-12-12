import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            int n = sc.nextInt();

            HashMap<String, Integer> map = new HashMap<>();

            for (int i = 0; i < n; i++) {
                String s = sc.next();
                map.put(s, map.getOrDefault(s, 0) + 1);
            }

            // Group words according to frequency
            TreeMap<Integer, List<String>> freq = new TreeMap<>(Collections.reverseOrder());

            for (String word : map.keySet()) {

                int count = map.get(word);

                freq.putIfAbsent(count, new ArrayList<>());
                freq.get(count).add(word);
            }

            // Check if at least two different frequencies exist
            if (freq.size() < 2) {
                System.out.println(-1);
                continue;
            }

            Iterator<Map.Entry<Integer, List<String>>> it =
                    freq.entrySet().iterator();

            List<String> highest = it.next().getValue();
            List<String> secondHighest = it.next().getValue();

            // Both highest and second-highest frequencies must be unique
            if (highest.size() != 1 || secondHighest.size() != 1) {
                System.out.println(-1);
            } else {
                System.out.println(secondHighest.get(0));
            }
        }

        sc.close();


	}
}
