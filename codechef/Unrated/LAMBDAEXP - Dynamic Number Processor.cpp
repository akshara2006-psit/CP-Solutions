import java.io.*;
import java.util.*;
import java.util.function.*;
import java.util.stream.*;

class Codechef
{
    static Function<Stream<Integer>, Stream<Integer>>
        getOperation(String operation)
    {
        switch (operation)
        {
            case "EVEN":
            {
                // TODO:
                // Create a Predicate<Integer> using a lambda.
                // Return a function that applies filter().
                Predicate<Integer> p=x->x%2==0;
                return stream -> stream.filter(p);
            }

            case "ODD":
            {
                // TODO:
                // Create a Predicate<Integer> for odd numbers.
                Predicate<Integer> p=x->x%2!=0;
                return stream ->  stream.filter(p);
            }

            case "POSITIVE":
            {
                Predicate<Integer> p=x-> x>0;
                return stream -> stream.filter(p);
            }

            case "NEGATIVE":
            {
                // TODO:
                // Create a Predicate<Integer> for negative numbers.
                Predicate<Integer> p=x->x<0;
                return stream ->stream.filter(p);
            }

            case "SQUARE":
            {
                // TODO:
                // Create a Function<Integer, Integer>
                // that returns x * x.
                // Apply it using map().
                Function<Integer,Integer> f = x-> x*x;
                return stream -> stream.map(f) ;
            }

            case "DOUBLE":
            {
                // TODO:
                // Create a Function<Integer, Integer>
                // that returns 2 * x.
                Function<Integer,Integer> f= x -> 2*x;
                return stream -> stream.map(f);
            }

            case "ASC":
            {
                // TODO:
                // Create an ascending Comparator<Integer>
                // using a lambda and apply sorted().
               Comparator<Integer> c =(a,b)-> a.compareTo(b);
               return stream -> stream.sorted(c);
            }

            case "DESC":
            {
                // TODO:
                // Create a descending Comparator<Integer>
                // using a lambda and apply sorted().
                Comparator<Integer> c=(a,b)-> b.compareTo(a);
                return stream -> stream.sorted(c);
            }

            default:
                throw new IllegalArgumentException(
                    "Invalid operation"
                );
        }
    }

    static List<Integer> processNumbers(
        List<Integer> numbers,
        List<String> operations)
    {
        // TODO:
        // 1. Convert each operation into a stream operation
        //    using getOperation().
        //
        // 2. Combine the operations in the given order.
        //
        // 3. Apply the combined operation to numbers.stream().
        //
        // 4. Collect and return the final List.
        //
         Function<Stream<Integer>, Stream<Integer>> combined =
        Function.identity();

    for (String op : operations)
    {
        combined = combined.andThen(getOperation(op));
    }

    return combined.apply(numbers.stream())
                   .collect(Collectors.toList());
        
        
    }

    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
            new BufferedReader(
                new InputStreamReader(System.in)
            );

        int n = Integer.parseInt(br.readLine());

        List<Integer> numbers =
            Arrays.stream(br.readLine().trim().split("\\s+"))
                  .map(Integer::parseInt)
                  .collect(Collectors.toList());

        int q = Integer.parseInt(br.readLine());

        List<String> operations = new ArrayList<>();

        for (int i = 0; i < q; i++)
        {
            operations.add(br.readLine().trim());
        }

        List<Integer> result =
            processNumbers(numbers, operations);

        if (result.isEmpty())
        {
            System.out.println("EMPTY");
        }
        else
        {
            System.out.println(
                result.stream()
                      .map(String::valueOf)
                      .collect(Collectors.joining(" "))
            );
        }
    }
}