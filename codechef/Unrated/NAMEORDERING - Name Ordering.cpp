import java.io.*;
import java.util.*;

public class Main {

    public static void main(String[] args) throws Exception {
        BufferedReader reader =
                new BufferedReader(new InputStreamReader(System.in));

        int n = Integer.parseInt(reader.readLine().trim());
        List<String> names = new ArrayList<>(n);

        for (int i = 0; i < n; i++) {
            names.add(reader.readLine().trim());
        }
        // TODO:
        names.stream()
        // Complete the Stream pipeline using:
        .sorted((a,b)->{
            if(a.length() !=b.length()){
                return a.length()-b.length();
            }
            return a.compareTo(b);
        })
        .forEach(System.out::println);

    
    }
}