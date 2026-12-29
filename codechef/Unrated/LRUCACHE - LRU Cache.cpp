
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        StringBuilder ans = new StringBuilder();

        while (T-- > 0)
        {
            int n = sc.nextInt();
            int c = sc.nextInt();

            LinkedHashMap<Integer, Integer> cache =
                new LinkedHashMap<>(16, 0.75f, true);

            for (int i = 0; i < n; i++)
            {
                String op = sc.next();

                if (op.equals("PUT"))
                {
                    int key = sc.nextInt();
                    int value = sc.nextInt();

                    cache.put(key, value);

                    if (cache.size() > c)
                    {
                        int lru = cache.keySet().iterator().next();
                        cache.remove(lru);
                    }
                }
                else if (op.equals("GET"))
                {
                    int key = sc.nextInt();

                    if (cache.containsKey(key))
                    {
                        ans.append(cache.get(key)).append('\n');
                    }
                    else
                    {
                        ans.append(-1).append('\n');
                    }
                }
            }
        }

        System.out.print(ans);
        sc.close();
    }
}
