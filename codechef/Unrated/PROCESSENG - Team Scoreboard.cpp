import java.io.*;
import java.util.*;
import java.util.stream.*;

class ScoreRecord
{
    String teamName;
    String playerName;
    long score;

    ScoreRecord(String teamName, String playerName, long score)
    {
        this.teamName = teamName;
        this.playerName = playerName;
        this.score = score;
    }
}

class TeamResult
{
    String teamName;
    long totalScore;
    String topPlayer;

    TeamResult(String teamName, long totalScore, String topPlayer)
    {
        this.teamName = teamName;
        this.totalScore = totalScore;
        this.topPlayer = topPlayer;
    }
}

class Codechef
{
    static List<TeamResult> processTeams(Stream<ScoreRecord> records)
    {
        // TODO:
        // Use Java Stream API and lambda expressions.
        // 1. Group records by team and player.
        // 2. Calculate each player's total score.
        // 3. Calculate each team's total score.
        // 4. Find the top player of each team.
        //    If scores are equal, choose the
        //    lexicographically smaller name.
        // 5. Sort teams by:
        //      - total score descending
        //      - team name ascending
        // 6. Return the results as a List<TeamResult>.
        Map<String, Map<String, Long>> map = records.collect(
    Collectors.groupingBy(
        r -> r.teamName,
        Collectors.groupingBy(
            r -> r.playerName,
            Collectors.summingLong(r -> r.score)
        )
    )
);

return map.entrySet().stream()
    .map(entry -> {
        String team = entry.getKey();
        Map<String, Long> players = entry.getValue();

        long total = players.values().stream()
            .mapToLong(Long::longValue)
            .sum();

        String topPlayer = players.entrySet().stream()
            .sorted((a, b) -> {
                int cmp = Long.compare(b.getValue(), a.getValue());

                if (cmp == 0) {
                    return a.getKey().compareTo(b.getKey());
                }

                return cmp;
            })
            .findFirst()
            .get()
            .getKey();

        return new TeamResult(team, total, topPlayer);
    })
    .sorted((a, b) -> {
        int cmp = Long.compare(b.totalScore, a.totalScore);

        if (cmp == 0) {
            return a.teamName.compareTo(b.teamName);
        }

        return cmp;
    })
    .collect(Collectors.toList());


    }

    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
            new BufferedReader(new InputStreamReader(System.in));

        int n = Integer.parseInt(br.readLine());

        List<ScoreRecord> records = new ArrayList<>();

        for (int i = 0; i < n; i++)
        {
            StringTokenizer st =
                new StringTokenizer(br.readLine());

            String teamName = st.nextToken();
            String playerName = st.nextToken();
            long score = Long.parseLong(st.nextToken());

            records.add(
                new ScoreRecord(
                    teamName,
                    playerName,
                    score
                )
            );
        }

        List<TeamResult> result =
            processTeams(records.stream());

        result.forEach(team ->
            System.out.println(
                team.teamName + " " +
                team.totalScore + " " +
                team.topPlayer
            )
        );
    }
}