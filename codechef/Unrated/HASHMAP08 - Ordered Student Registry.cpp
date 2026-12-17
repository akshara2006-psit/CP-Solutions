import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int q = sc.nextInt();

        LinkedHashMap<String, Integer> students = new LinkedHashMap<>();

        while (q-- > 0)
        {
            String operation = sc.next();

            if (operation.equals("ADD"))
            {
                String name = sc.next();
                int marks = sc.nextInt();

                // TODO: Add or update the student
                students.put(name, marks);
            }
            else if (operation.equals("REMOVE"))
            {
                String name = sc.next();

                // TODO: Remove the student
                students.remove(name);
            }
            else if (operation.equals("GET"))
            {
                String name = sc.next();

                // TODO: Print marks or "Not Found"
                if (students.containsKey(name)) {
    System.out.println(students.get(name));
} else {
    System.out.println("Not Found");
}
            }
            else if (operation.equals("DISPLAY"))
            {
                // TODO: Display students in insertion order
                // Print "Empty" if there are no students
                if (students.isEmpty()) {
    System.out.println("Empty");
} else {
    for (Map.Entry<String, Integer> entry : students.entrySet()) {
        System.out.println(entry.getKey() + " " + entry.getValue());
    }
}
            }
        }

        sc.close();
    }
}