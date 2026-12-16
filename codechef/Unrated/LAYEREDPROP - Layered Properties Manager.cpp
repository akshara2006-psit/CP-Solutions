
import java.util.*;

class Section {
    String parent;
    LinkedHashMap<String, String> properties;

    Section(String parent) {
        this.parent = parent;
        this.properties = new LinkedHashMap<>();
    }
}

class Main {

    static HashMap<String, Section> sections = new HashMap<>();

    // GET: Find effective property using inheritance
    static String get(String section, String key) {

        Section current = sections.get(section);

        while (current != null) {

            if (current.properties.containsKey(key)) {
                return current.properties.get(key);
            }

            if (current.parent == null) {
                break;
            }

            current = sections.get(current.parent);
        }

        return "NOT_FOUND";
    }

    // LIST: Get all effective properties
    static void list(String section) {

        TreeMap<String, String> result = new TreeMap<>();

        Section current = sections.get(section);

        while (current != null) {

            for (Map.Entry<String, String> entry :
                    current.properties.entrySet()) {

                // Child's value gets priority over parent's value
                result.putIfAbsent(entry.getKey(), entry.getValue());
            }

            if (current.parent == null) {
                break;
            }

            current = sections.get(current.parent);
        }

        if (result.isEmpty()) {
            System.out.println("EMPTY");
            return;
        }

        for (Map.Entry<String, String> entry : result.entrySet()) {
            System.out.println(entry.getKey() + "=" + entry.getValue());
        }
    }

    // LOCAL: Print only local properties in insertion order
    static void local(String section) {

        LinkedHashMap<String, String> map =
                sections.get(section).properties;

        if (map.isEmpty()) {
            System.out.println("EMPTY");
            return;
        }

        for (Map.Entry<String, String> entry : map.entrySet()) {
            System.out.println(entry.getKey() + "=" + entry.getValue());
        }
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int q = sc.nextInt();

        // Create ROOT
        sections.put("ROOT", new Section(null));

        while (q-- > 0) {

            String command = sc.next();

            switch (command) {

                case "CREATE": {

                    String child = sc.next();
                    String parent = sc.next();

                    sections.put(child, new Section(parent));

                    break;
                }

                case "SET": {

                    String section = sc.next();
                    String key = sc.next();
                    String value = sc.next();

                    sections.get(section).properties.put(key, value);

                    break;
                }

                case "UNSET": {

                    String section = sc.next();
                    String key = sc.next();

                    sections.get(section).properties.remove(key);

                    break;
                }

                case "GET": {

                    String section = sc.next();
                    String key = sc.next();

                    System.out.println(get(section, key));

                    break;
                }

                case "LIST": {

                    String section = sc.next();

                    list(section);

                    break;
                }

                case "LOCAL": {

                    String section = sc.next();

                    local(section);

                    break;
                }
            }
        }

        sc.close();
    }
}
