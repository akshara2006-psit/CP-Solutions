import java.io.*;
import java.util.*;

class Codechef
{
    static long[] processPile(long[] stones)
    {
        Deque<Long> pile = new ArrayDeque<>();

        for (long x : stones)
        {
            pile.addLast(x);
        }

        boolean amanTurn = true;
        int lastPlayer = 0;

        while (pile.size() > 1)
        {
            // Store the player performing this turn
            lastPlayer = amanTurn ? 1 : 0;

            // TODO 2: Perform moves
            int rotations = amanTurn ? 1 : 2;

            // Move top stone to bottom
            for (int i = 0; i < rotations; i++)
            {
                long x = pile.removeFirst();
                pile.addLast(x);
            }

            // Throw away the new top stone
            pile.removeFirst();

            // Change turn
            amanTurn = !amanTurn;
        }

        // TODO 3: Return player and remaining stone
        return new long[]{lastPlayer, pile.peekFirst()};

        
    }

    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
            new BufferedReader(new InputStreamReader(System.in));

        int t = Integer.parseInt(br.readLine().trim());

        while (t-- > 0)
        {
            int n = Integer.parseInt(br.readLine().trim());

            long[] stones = new long[n];

            StringTokenizer st =
                new StringTokenizer(br.readLine());

            for (int i = 0; i < n; i++)
            {
                stones[i] =
                    Long.parseLong(st.nextToken());
            }

            long[] result =
                processPile(stones);

            System.out.println(
                result[0] + " " + result[1]
            );
        }
    }
}