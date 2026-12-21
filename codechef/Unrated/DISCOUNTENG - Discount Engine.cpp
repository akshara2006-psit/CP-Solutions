import java.util.Scanner;

public class Main
{
    @FunctionalInterface
    interface DiscountRule
    {
        // TODO:
        // Declare a single abstract method that:
        // - accepts the original product price
        // - returns the discounted price
        long apply(long price);
    }

    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        if (!sc.hasNext())
        {
            return;
        }

        String membership = sc.next();

        boolean isPremium =
            membership.equals("PREMIUM");

        int n = sc.nextInt();

        long subtotal = 0;

        for (int i = 0; i < n; i++)
        {
            String type = sc.next();
            long price = sc.nextLong();

            int discount = 0;

            // Determine discount percentage
            if (type.equals("REGULAR")) {
                discount = isPremium ? 5 : 0;
            }
            else if (type.equals("SEASONAL")) {
                discount = isPremium ? 15 : 10;
            }
            else if (type.equals("CLEARANCE")) {
                discount = 25;
            }

            // Create a final copy for the lambda
            final int d = discount;

            // Create lambda expression
            DiscountRule rule = p -> (p * (100 - d)) / 100;

            // Apply discount
            long discountedPrice = rule.apply(price);

            subtotal += discountedPrice;
        }

        // Apply additional 5% discount
        if (subtotal >= 10000) {
            subtotal = (subtotal * 95) / 100;
        }

        System.out.println(subtotal);

        sc.close();
    }
}