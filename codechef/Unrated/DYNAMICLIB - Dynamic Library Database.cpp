import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
  Scanner sc = new Scanner(System.in);

        int q = sc.nextInt();

        // Stores book title and available copies
        HashMap<String, Integer> map = new HashMap<>();

        // Maintains books in sorted order
        TreeSet<String> set = new TreeSet<>((a, b) -> {

            int countA = map.get(a);
            int countB = map.get(b);

            // Copies in descending order
            if (countA != countB) {
                return Integer.compare(countB, countA);
            }

            // Titles in alphabetical order
            return a.compareTo(b);
        });

        while (q-- > 0) {

            String command = sc.next();

            if (command.equals("ADD")) {

                String title = sc.next();
                int copies = sc.nextInt();

                if (map.containsKey(title)) {
                    // Remove using old count
                    set.remove(title);

                    // Update count
                    map.put(title, map.get(title) + copies);
                } else {
                    map.put(title, copies);
                }

                // Insert using updated count
                set.add(title);
            }

            else if (command.equals("BORROW")) {

                String title = sc.next();

                if (!map.containsKey(title) || map.get(title) == 0) {
                    System.out.println("FAIL");
                } else {

                    // Remove before changing count
                    set.remove(title);

                    map.put(title, map.get(title) - 1);

                    // Insert with new count
                    set.add(title);
                }
            }

            else if (command.equals("COUNT")) {

                String title = sc.next();

                System.out.println(map.getOrDefault(title, 0));
            }

            else if (command.equals("TOP")) {

                int k = sc.nextInt();

                int count = 0;

                for (String title : set) {

                    if (count == k) {
                        break;
                    }

                    if (count > 0) {
                        System.out.print(" ");
                    }

                    System.out.print(title);
                    count++;
                }

                System.out.println();
            }
        }

        sc.close();
	}
}
