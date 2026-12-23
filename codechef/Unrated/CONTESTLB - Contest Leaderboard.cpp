import java.io.*;
import java.util.*;
import java.util.concurrent.atomic.*;
import java.util.stream.*;

class Contestant
{
    String name;
    int solved;
    long penalty;

    Contestant(String name, int solved, long penalty)
    {
        this.name = name;
        this.solved = solved;
        this.penalty = penalty;
    }
}

class Codechef
{
    static List<String> rankContestants(
        Stream<Contestant> contestants)
    {
        // TODO:
        //
        // 1. Sort using Stream.sorted():
        //    - solved descending
        //    - penalty ascending
        //    - name lexicographically
        //
        // 2. Assign standard competition ranks.
        //
        // 3. Return results in the form:
        //    "rank name"
         List<Contestant> sorted = contestants
            .sorted((a, b) -> {
                if (a.solved != b.solved)
                    return Integer.compare(b.solved, a.solved);

                if (a.penalty != b.penalty)
                    return Long.compare(a.penalty, b.penalty);

                return a.name.compareTo(b.name);
            })
            .collect(Collectors.toList());

    List<String> result = new ArrayList<>();

    int rank = 1;

    for (int i = 0; i < sorted.size(); i++) {

        Contestant current = sorted.get(i);

        if (i > 0) {
            Contestant previous = sorted.get(i - 1);

            if (current.solved != previous.solved ||
                current.penalty != previous.penalty) {

                rank = i + 1;
            }
        }

        result.add(rank + " " + current.name);
    }

    return result;
    }

    public static void main(String[] args)
        throws Exception
    {
        BufferedReader br =
            new BufferedReader(
                new InputStreamReader(System.in)
            );

        int n = Integer.parseInt(br.readLine());

        List<Contestant> contestants =
            new ArrayList<>();

        for (int i = 0; i < n; i++)
        {
            StringTokenizer st =
                new StringTokenizer(br.readLine());

            String name = st.nextToken();
            int solved =
                Integer.parseInt(st.nextToken());
            long penalty =
                Long.parseLong(st.nextToken());

            contestants.add(
                new Contestant(
                    name,
                    solved,
                    penalty
                )
            );
        }

        List<String> result =
            rankContestants(
                contestants.stream()
            );

        result.forEach(System.out::println);
    }
}