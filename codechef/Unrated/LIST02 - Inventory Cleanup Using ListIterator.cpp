import java.util.*;

class Codechef
{
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        int n = Integer.parseInt(sc.nextLine());

        ArrayList<String> products =
                new ArrayList<>();

        for (int i = 0; i < n; i++)
        {
            products.add(sc.nextLine());
        }

        ListIterator<String> iterator =
                products.listIterator();

        // Complete the processing logic
        
        while (iterator.hasNext()) {
            String product = iterator.next();

            char first = Character.toLowerCase(product.charAt(0));

            // Remove products starting with a vowel
            if (first == 'a' || first == 'e' || first == 'i' ||
                first == 'o' || first == 'u') {

                iterator.remove();
            }

            // Convert long names to uppercase
            else if (product.length() > 5) {
                iterator.set(product.toUpperCase());
            }
        }

        System.out.println(
                "Updated List: " + products
        );

        sc.close();
    }
}