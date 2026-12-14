import java.util.*;

public class Main
{
    public static List<Map.Entry<String, Integer>>
        sortMapByValueDescending(
            HashMap<String, Integer> map)
    {
        // TODO:
        // 1. Convert map entries into a List.
        // 2. Sort by score in descending order.
        // 3. If scores are equal, sort by username
        //    in alphabetical order.
        // 4. Return the sorted list.
 List<Map.Entry<String, Integer>> list =
        new ArrayList<>(map.entrySet());

    // Step 2: Sort the list
    Collections.sort(list, (a, b) -> {

        // Descending order of scores
        int scoreCompare = Integer.compare(
            b.getValue(), a.getValue()
        );

        if (scoreCompare != 0) {
            return scoreCompare;
        }

        // Alphabetical order if scores are equal
        return a.getKey().compareTo(b.getKey());
    });

    // Step 3: Return sorted list
    return list;
    }

    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        HashMap<String, Integer> map =
            new HashMap<>();

        for (int i = 0; i < n; i++)
        {
            String username = sc.next();
            int score = sc.nextInt();

            map.put(username, score);
        }

        List<Map.Entry<String, Integer>> sortedList =
            sortMapByValueDescending(map);

        for (Map.Entry<String, Integer> entry
                : sortedList)
        {
            System.out.println(
                entry.getKey() + ": " +
                entry.getValue()
            );
        }

        sc.close();
    }
}