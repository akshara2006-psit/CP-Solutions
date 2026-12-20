import java.io.*;
import java.util.*;

class ValueAnalyzer<T extends Comparable<T>>
{
    private final List<T> values;

    ValueAnalyzer()
    {
        values = new ArrayList<>();
    }

    void add(T value)
    {
        // TODO:
        // Add the value to the list.
        values.add(value);
    }

    T getMinimum()
    {
        // TODO:
        // Return the smallest value using compareTo().

        T min=values.get(0);
        for(T value:values){
            if(value.compareTo(min)<0){
                min=value;
            }
        }
        return min;
    }

    T getMaximum()
    {
        // TODO:
        // Return the largest value using compareTo().
T max=values.get(0);
for(T value:values){
    if(value.compareTo(max)>0){
        max=value;
    }
}
  return max;  }

    boolean contains(T value)
    {
        // TODO:
        // Return true if the value exists.
for(T element:values){
    if(element.compareTo(value)==0){
        return true;
    }
}
        return false;
    }

    int size()
    {
        // TODO:
        // Return the number of stored values.

        return values.size();
    }
}

class Main
{
    static <T extends Comparable<T>> void printResult(
        ValueAnalyzer<T> analyzer,
        T searchValue)
    {
        System.out.println(
            "Minimum: " + analyzer.getMinimum()
        );

        System.out.println(
            "Maximum: " + analyzer.getMaximum()
        );

        System.out.println(
            "Size: " + analyzer.size()
        );

        System.out.println(
            "Found: " + analyzer.contains(searchValue)
        );
    }

    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
            new BufferedReader(
                new InputStreamReader(System.in)
            );

        String type = br.readLine();

        int n =
            Integer.parseInt(br.readLine());

        StringTokenizer st =
            new StringTokenizer(br.readLine());

        if (type.equals("INTEGER"))
        {
            ValueAnalyzer<Integer> analyzer =
                new ValueAnalyzer<>();

            for (int i = 0; i < n; i++)
            {
                analyzer.add(
                    Integer.parseInt(st.nextToken())
                );
            }

            int searchValue =
                Integer.parseInt(br.readLine());

            printResult(analyzer, searchValue);
        }
        else if (type.equals("DOUBLE"))
        {
            ValueAnalyzer<Double> analyzer =
                new ValueAnalyzer<>();

            for (int i = 0; i < n; i++)
            {
                analyzer.add(
                    Double.parseDouble(st.nextToken())
                );
            }

            double searchValue =
                Double.parseDouble(br.readLine());

            printResult(analyzer, searchValue);
        }
        else if (type.equals("STRING"))
        {
            ValueAnalyzer<String> analyzer =
                new ValueAnalyzer<>();

            for (int i = 0; i < n; i++)
            {
                analyzer.add(st.nextToken());
            }

            String searchValue = br.readLine();

            printResult(analyzer, searchValue);
        }
    }
}