import java.util.*;

class Codechef
{
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int k = sc.nextInt();

        ArrayList<String> words = new ArrayList<>();

        for (int i = 0; i < n; i++)
        {
            words.add(sc.next());
        }

        int removedCount = 0;

        // Complete the list filtering logic here
        ListIterator<String> it = words.listIterator();

        while (it.hasNext())
        {
            String word = it.next();
            boolean remove = false;

            // Check length
            if (word.length() < k)
            {
                remove = true;
            }

            // Check for digits
            for (int i = 0; i < word.length(); i++)
            {
                if (Character.isDigit(word.charAt(i)))
                {
                    remove = true;
                    break;
                }
            }

            // Check first and last character (ignore case)
            if (Character.toLowerCase(word.charAt(0)) ==
                Character.toLowerCase(word.charAt(word.length() - 1)))
            {
                remove = true;
            }

            if (remove)
            {
                it.remove();
                removedCount++;
            }
        }

        System.out.println("Final List: " + words);
        System.out.println("Removed Words: " + removedCount);

        sc.close();
    }
}