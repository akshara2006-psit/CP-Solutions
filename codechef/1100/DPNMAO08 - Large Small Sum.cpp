import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
 Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int[] arr = new int[n];

        for (int i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }

        if (n <= 3) {
            System.out.println(0);
            return;
        }

        ArrayList<Integer> even = new ArrayList<>();
        ArrayList<Integer> odd = new ArrayList<>();

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                even.add(arr[i]);
            } else {
                odd.add(arr[i]);
            }
        }

        if (even.size() < 2 || odd.size() < 2) {
            System.out.println(0);
            return;
        }

        Collections.sort(even);
        Collections.sort(odd);

        int secondLargest = even.get(even.size() - 2);
        int secondSmallest = odd.get(1);

        System.out.println(secondLargest + secondSmallest);

        sc.close();
	}
}

