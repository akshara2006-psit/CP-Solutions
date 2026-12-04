import java.util.*;
import java.lang.*;
import java.io.*;

class Patient
{
    String name;
    int priority;
    int arrivalOrder;

    Patient(String name, int priority, int arrivalOrder)
    {
        this.name = name;
        this.priority = priority;
        this.arrivalOrder = arrivalOrder;
    }
}

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		  Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        PriorityQueue<Patient> pq = new PriorityQueue<>(
            (a, b) -> {
                if (a.priority != b.priority) {
                    return Integer.compare(a.priority, b.priority);
                }

                return Integer.compare(a.arrivalOrder, b.arrivalOrder);
            }
        );

        for (int i = 0; i < n; i++) {

            String name = sc.next();
            int priority = sc.nextInt();

            Patient p = new Patient(name, priority, i);

            pq.offer(p);
        }

        while (!pq.isEmpty()) {

            Patient p = pq.poll();

            System.out.println(p.name + " " + p.priority);
        }

        sc.close();

	}
}
