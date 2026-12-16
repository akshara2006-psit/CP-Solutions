import java.io.*;
import java.util.*;

class WordAnalyzer
{
    public List<Map.Entry<String, Integer>> analyze(
            List<String> text,
            Set<String> stopWords,
            int minFrequency) {

        // Step 1: HashMap to store word frequencies
        HashMap<String, Integer> map = new HashMap<>();

        // Step 2: Process every line
        for (String line : text) {

            // Convert everything to lowercase
            line = line.toLowerCase();

            // Split wherever a non-English letter occurs
            String[] words = line.split("[^a-zA-Z]+");

            // Step 3: Count word frequencies
            for (String word : words) {

                if (word.isEmpty()) {
                    continue;
                }

                // Ignore stop words
                if (stopWords.contains(word)) {
                    continue;
                }

                map.put(word, map.getOrDefault(word, 0) + 1);
            }
        }

        // Step 4: Store qualifying words
        List<Map.Entry<String, Integer>> result =
                new ArrayList<>();

        for (Map.Entry<String, Integer> entry : map.entrySet()) {

            if (entry.getValue() >= minFrequency) {
                result.add(entry);
            }
        }

        // Step 5: Sort by frequency descending
        // If frequencies are equal, sort alphabetically
        result.sort((a, b) -> {

            if (!a.getValue().equals(b.getValue())) {
                return b.getValue() - a.getValue();
            }

            return a.getKey().compareTo(b.getKey());
        });

        return result;
    }
}

class Codechef
{
    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
                new BufferedReader(new InputStreamReader(System.in));

        int n = Integer.parseInt(br.readLine());

        List<String> text = new ArrayList<>();

        for (int i = 0; i < n; i++)
        {
            text.add(br.readLine());
        }

        int m = Integer.parseInt(br.readLine());

        Set<String> stopWords = new HashSet<>();

        if (m > 0)
        {
            StringTokenizer st =
                    new StringTokenizer(br.readLine());

            for (int i = 0; i < m; i++)
            {
                stopWords.add(
                        st.nextToken().toLowerCase()
                );
            }
        }

        int k = Integer.parseInt(br.readLine());

        WordAnalyzer analyzer = new WordAnalyzer();

        List<Map.Entry<String, Integer>> result =
                analyzer.analyze(text, stopWords, k);

        if (result.isEmpty())
        {
            System.out.println("No words found");
        }
        else
        {
            for (Map.Entry<String, Integer> entry : result)
            {
                System.out.println(
                        entry.getKey() + ": " +
                        entry.getValue()
                );
            }
        }
    }
}