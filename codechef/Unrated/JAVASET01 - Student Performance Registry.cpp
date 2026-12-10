import java.io.*;
import java.util.*;

class Student
{
    int id;
    String name;
    int score;

    Student(int id, String name, int score)
    {
        this.id = id;
        this.name = name;
        this.score = score;
    }

    @Override
    public boolean equals(Object obj)
    {
        // TODO:
        // Two students are equal if their IDs are equal.
if (this == obj) return true;
    if (obj == null || getClass() != obj.getClass()) return false;

    Student s = (Student) obj;
    return this.id == s.id;
    }

    @Override
    public int hashCode()
    {
        // TODO:
        // Generate hash code using only student ID.
return Integer.hashCode(id);
        
    }
}

class StudentRegistry
{
    private LinkedHashSet<Student> students;

    StudentRegistry()
    {
        students = new LinkedHashSet<>();
    }

    void addStudent(int id, String name, int score)
    {
        // TODO:
        // Add the student if the ID does not already exist.
            students.add(new Student(id, name, score));
    }

    void removeStudent(int id)
    {
        // TODO:
        // Remove the student with the given ID.
        students.remove(new Student(id, "", 0));
    }

    boolean containsStudent(int id)
    {
        // TODO:
        // Return true if the student exists.
    return students.contains(new Student(id, "", 0));
    }

    void printInsertionOrder()
    {
        // TODO:
        // Print students in insertion order.
         System.out.println("Insertion Order:");

    if (students.isEmpty()) {
        System.out.println("Empty");
        return;
    }

    for (Student s : students) {
        System.out.println(s.id + " " + s.name + " " + s.score);
    }
    }

    void printScoreOrder()
    {
        // TODO:
        // Use TreeSet with a custom Comparator.
        //
        // Sort by:
        // 1. Score descending
        // 2. ID ascending
         TreeSet<Student> sorted = new TreeSet<>((a, b) -> {
        if (a.score != b.score) {
            return Integer.compare(b.score, a.score);
        }
        return Integer.compare(a.id, b.id);
    });

    sorted.addAll(students);

    System.out.println("Score Order:");

    if (sorted.isEmpty()) {
        System.out.println("Empty");
        return;
    }

    for (Student s : sorted) {
        System.out.println(s.id + " " + s.name + " " + s.score);
    }
    }
}

class Codechef
{
    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
            new BufferedReader(new InputStreamReader(System.in));

        int q = Integer.parseInt(br.readLine());

        StudentRegistry registry = new StudentRegistry();

        while (q-- > 0)
        {
            StringTokenizer st =
                new StringTokenizer(br.readLine());

            String operation = st.nextToken();

            if (operation.equals("ADD"))
            {
                int id = Integer.parseInt(st.nextToken());
                String name = st.nextToken();
                int score = Integer.parseInt(st.nextToken());

                registry.addStudent(id, name, score);
            }
            else if (operation.equals("REMOVE"))
            {
                int id = Integer.parseInt(st.nextToken());

                registry.removeStudent(id);
            }
            else if (operation.equals("CHECK"))
            {
                int id = Integer.parseInt(st.nextToken());

                if (registry.containsStudent(id))
                {
                    System.out.println("PRESENT");
                }
                else
                {
                    System.out.println("ABSENT");
                }
            }
        }

        registry.printInsertionOrder();
        registry.printScoreOrder();
    }
}