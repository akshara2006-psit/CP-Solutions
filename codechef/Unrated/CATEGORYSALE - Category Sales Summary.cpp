
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    static class Category
    {
        int count = 0;
        long total = 0;
        long maximum = 0;
    }

    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int N = sc.nextInt();

        TreeMap<String, Category> map = new TreeMap<>();

        for (int i = 0; i < N; i++)
        {
            int id = sc.nextInt();
            String category = sc.next();
            long amount = sc.nextLong();

            if (!map.containsKey(category))
            {
                map.put(category, new Category());
            }

            Category obj = map.get(category);

            obj.count++;
            obj.total += amount;
            obj.maximum = Math.max(obj.maximum, amount);
        }

        String topCategory = "";
        long highestTotal = -1;

        for (String category : map.keySet())
        {
            Category obj = map.get(category);

            System.out.println(
                category + " " +
                obj.count + " " +
                obj.total + " " +
                obj.maximum
            );

            if (obj.total > highestTotal)
            {
                highestTotal = obj.total;
                topCategory = category;
            }
        }

        System.out.println("TOP " + topCategory);

        sc.close();
    }
}
