import java.util.*;

public class Main {
    public static void frequencyBasedSort(int n, List<Integer> arr) {
        // Write your code here
        Map<Integer, Integer> freq = new HashMap<>();

// Count frequency
for (int x : arr) {
    freq.put(x, freq.getOrDefault(x, 0) + 1);
}

// Sort by frequency, then by value
arr.sort((a, b) -> {
    if (!freq.get(a).equals(freq.get(b))) {
        return freq.get(a) - freq.get(b);
    }
    return Integer.compare(a, b);
});

// Print result
for (int x : arr) {
    System.out.print(x + " ");
}
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int n = scanner.nextInt();
        List<Integer> arr = new ArrayList<>();
        for (int i = 0; i < n; ++i) {
            arr.add(scanner.nextInt());
        }
        // Function call to perform frequency-based sorting
        frequencyBasedSort(n, arr);
    }
}
