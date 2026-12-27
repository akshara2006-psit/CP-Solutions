import java.io.*;

public class Main
{
    static String determineGrade(int marks)
    {
        int band = (marks == 100) ? 10 : marks / 10;

        // TODO:
        // Use a switch expression on 'band'.
        //
        // 9, 10 -> A
        // 8     -> B
        // 7     -> C
        // 6     -> D
        // others -> F
return switch (band)
{
    case 9, 10 -> "A";
    case 8 -> "B";
    case 7 -> "C";
    case 6 -> "D";
    default -> "F";
};
       
    }

    static String getRemark(String grade)
    {
        // TODO:
        // Use a switch expression on 'grade'.
        //
        // You must use block-style cases with 'yield'.
        //
        // A -> Excellent
        // B -> Very Good
        // C -> Good
        // D -> Needs Improvement
        // F -> Reappear

       return switch (grade)
{
    case "A" -> {
        yield "Excellent";
    }
    case "B" -> {
        yield "Very Good";
    }
    case "C" -> {
        yield "Good";
    }
    case "D" -> {
        yield "Needs Improvement";
    }
    case "F" -> {
        yield "Reappear";
    }
    default -> {
        yield "";
    }
};
    }

    public static void main(String[] args) throws Exception
    {
        BufferedReader reader =
            new BufferedReader(
                new InputStreamReader(System.in)
            );

        int testCases =
            Integer.parseInt(reader.readLine().trim());

        StringBuilder output =
            new StringBuilder();

        String reportTemplate = """
                Grade: %s
                Status: %s
                Remark: %s
                """;

        for (int test = 0; test < testCases; test++)
        {
            int marks =
                Integer.parseInt(
                    reader.readLine().trim()
                );

            String grade =
                determineGrade(marks);

            String status =
                grade.equals("F")
                ? "FAIL"
                : "PASS";

            String remark =
                getRemark(grade);

            output.append(
                reportTemplate.formatted(
                    grade,
                    status,
                    remark
                )
            );

            if (test + 1 < testCases)
            {
                output.append("---\n");
            }
        }

        System.out.print(output);
    }
}