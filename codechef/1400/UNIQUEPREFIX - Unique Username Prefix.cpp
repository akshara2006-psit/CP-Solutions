
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    static class User
    {
        String name;
        int prefix;

        User(String name, int prefix)
        {
            this.name = name;
            this.prefix = prefix;
        }
    }

    static int commonPrefix(String a, String b)
    {
        int i = 0;

        while (i < a.length() && i < b.length()
               && a.charAt(i) == b.charAt(i))
        {
            i++;
        }

        return i;
    }

    public static void main (String[] args) throws java.lang.Exception
    {
        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        int N = Integer.parseInt(br.readLine());

        String[] arr = new String[N];

        for (int i = 0; i < N; i++)
        {
            arr[i] = br.readLine().trim();
        }

        String[] sorted = arr.clone();
        Arrays.sort(sorted);

        HashMap<String, Integer> prefixMap = new HashMap<>();

        int i = 0;

        while (i < N)
        {
            int j = i;

            while (j < N && sorted[j].equals(sorted[i]))
            {
                j++;
            }

            // Duplicate usernames
            if (j - i > 1)
            {
                prefixMap.put(sorted[i], -1);
            }
            else
            {
                String s = sorted[i];

                int left = 0;
                int right = 0;

                if (i > 0)
                    left = commonPrefix(s, sorted[i - 1]);

                if (j < N)
                    right = commonPrefix(s, sorted[j]);

                int longestCommon = Math.max(left, right);

                int prefixLength = longestCommon + 1;

                if (prefixLength > s.length())
                    prefixLength = -1;

                prefixMap.put(s, prefixLength);
            }

            i = j;
        }

        ArrayList<User> result = new ArrayList<>();

        for (String s : arr)
        {
            result.add(new User(s, prefixMap.get(s)));
        }

        Collections.sort(result, (a, b) -> {

            if (a.prefix == -1 && b.prefix != -1)
                return 1;

            if (a.prefix != -1 && b.prefix == -1)
                return -1;

            if (a.prefix != b.prefix)
                return Integer.compare(b.prefix, a.prefix);

            return a.name.compareTo(b.name);
        });

        StringBuilder ans = new StringBuilder();

        for (User u : result)
        {
            ans.append(u.name)
               .append(" ")
               .append(u.prefix)
               .append('\n');
        }

        System.out.print(ans);
    }
}
