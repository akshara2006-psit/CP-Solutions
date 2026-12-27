
import java.util.*;
import java.lang.*;
import java.io.*;

class Employee {
    String name;
    int score;
    int projects;

    Employee(String name, int score, int projects) {
        this.name = name;
        this.score = score;
        this.projects = projects;
    }
}

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int p = sc.nextInt();
        int m = sc.nextInt();

        ArrayList<Employee> list = new ArrayList<>();

        // Input employee details
        for (int i = 0; i < n; i++) {
            String name = sc.next();
            int score = sc.nextInt();
            int projects = sc.nextInt();

            list.add(new Employee(name, score, projects));
        }

        // Filter using Iterator
        Iterator<Employee> it = list.iterator();

        while (it.hasNext()) {
            Employee e = it.next();

            if (e.score < p || e.projects < m) {
                it.remove();
            }
        }

        // Sort using Comparator
        list.sort((a, b) -> {
            if (a.score != b.score) {
                return Integer.compare(b.score, a.score);
            }

            if (a.projects != b.projects) {
                return Integer.compare(b.projects, a.projects);
            }

            return a.name.compareTo(b.name);
        });

        // Output
        if (list.isEmpty()) {
            System.out.println("NO EMPLOYEE");
        } else {
            for (Employee e : list) {
                System.out.println(
                    e.name + " " + e.score + " " + e.projects
                );
            }
        }

        sc.close();
    }
}
