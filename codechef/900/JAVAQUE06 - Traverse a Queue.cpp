import java.util.*;

class Codechef
{
    static void traverseUsingForEach(
        Queue<Integer> queue)
    {


        for (int value : queue)
        {
            // TODO:
            // Traverse the queue using
            // an enhanced for loop.
              System.out.print(value + " ");
        }
  System.out.println();
    }

    static void traverseUsingIterator(Queue<Integer> queue)
    {
        Iterator<Integer> iterator =
            queue.iterator();


        while (iterator.hasNext())
        {
            // TODO:
            // Traverse using hasNext() and next().
             System.out.print(iterator.next() + " ");
        }

    }

    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        Queue<Integer> queue =
            new ArrayDeque<>();

        for (int i = 0; i < n; i++)
        {
            queue.offer(sc.nextInt());
        }

        traverseUsingForEach(queue);
        traverseUsingIterator(queue);

        sc.close();
    }
}