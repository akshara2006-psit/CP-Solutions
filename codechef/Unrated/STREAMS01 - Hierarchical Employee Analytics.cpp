===FILENAME:Codechef.java===
import java.io.*;
import java.util.*;
import java.util.stream.*;

class Employee
{
    String name;
    String department;
    String role;
    double salary;

    Employee(String name, String department,
             String role, double salary)
    {
        this.name = name;
        this.department = department;
        this.role = role;
        this.salary = salary;
    }
}

class DeptSummary
{
    int count;
    double totalSalary;
    double average;
    double maxSalary;
    String topEmployee;

    DeptSummary()
    {
        count = 0;
        totalSalary = 0;
        average = 0;
        maxSalary = -1;
        topEmployee = null;
    }

    void add(Employee e)
    {
        // TODO:
        // Add the employee to this summary.
        //
        // Update:
        // - count
        // - totalSalary
        // - maxSalary
        // - topEmployee
        //
        // If salaries are equal, keep the
        // lexicographically smaller employee name.
        count++;
    totalSalary += e.salary;

    if (e.salary > maxSalary)
    {
        maxSalary = e.salary;
        topEmployee = e.name;
    }
    else if (e.salary == maxSalary &&
             e.name.compareTo(topEmployee) < 0)
    {
        topEmployee = e.name;
    }
    }

    DeptSummary combine(DeptSummary other)
    {
        // TODO:
        // Merge another partial summary into this one.
 count += other.count;
    totalSalary += other.totalSalary;

    if (other.maxSalary > maxSalary)
    {
        maxSalary = other.maxSalary;
        topEmployee = other.topEmployee;
    }
    else if (other.maxSalary == maxSalary &&
             other.topEmployee.compareTo(topEmployee) < 0)
    {
        topEmployee = other.topEmployee;
    }

    return this;
    }

    DeptSummary finish()
    {
        // TODO:
        // Calculate average salary.
 if (count > 0)
    {
        average = totalSalary / count;
    }

    return this;
    }
}

class Codechef
{
    static Map<String, Map<String, DeptSummary>>
        processEmployees(List<Employee> employees)
    {
        return employees.stream()
        .collect(
            Collectors.groupingBy(
                e -> e.department,
                Collectors.groupingBy(
                    e -> e.role,
                    Collector.of(
                        DeptSummary::new,
                        DeptSummary::add,
                        DeptSummary::combine,
                        DeptSummary::finish
                    )
                )
            )
        );
    }

    public static void main(String[] args)
        throws Exception
    {
        BufferedReader br =
            new BufferedReader(
                new InputStreamReader(System.in)
            );

        int n = Integer.parseInt(br.readLine());

        List<Employee> employees =
            new ArrayList<>();

        for (int i = 0; i < n; i++)
        {
            StringTokenizer st =
                new StringTokenizer(br.readLine());

            String name = st.nextToken();
            String department = st.nextToken();
            String role = st.nextToken();
            double salary =
                Double.parseDouble(st.nextToken());

            employees.add(
                new Employee(
                    name,
                    department,
                    role,
                    salary
                )
            );
        }

        Map<String, Map<String, DeptSummary>> result =
            processEmployees(employees);

        result.entrySet()
            .stream()
            .sorted(Map.Entry.comparingByKey())
            .forEach(deptEntry ->
            {
                System.out.println(
                    deptEntry.getKey() + ":"
                );

                deptEntry.getValue()
                    .entrySet()
                    .stream()
                    .sorted(Map.Entry.comparingByKey())
                    .forEach(roleEntry ->
                    {
                        DeptSummary ds =
                            roleEntry.getValue();

                        System.out.printf(
                            "  %s -> count: %d, total: %.2f, " +
                            "avg: %.2f, max: %.2f, top: %s%n",
                            roleEntry.getKey(),
                            ds.count,
                            ds.totalSalary,
                            ds.average,
                            ds.maxSalary,
                            ds.topEmployee
                        );
                    });
            });
    }
}