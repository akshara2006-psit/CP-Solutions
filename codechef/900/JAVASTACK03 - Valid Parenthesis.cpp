import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static boolean isBalanced(String expression) {
        // Write your code here
         int count = 0;

        for (int i = 0; i < expression.length(); i++) {

            char ch = expression.charAt(i);

            if (ch == '(') {
                count++;
            }
            else if (ch == ')') {
                count--;
            }

            if (count < 0) {
                return false;
            }
        }

        return count == 0;
        
    }


    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        sc.nextLine();

        for (int i = 0; i < n; i++) {
            String expression = sc.nextLine();

            boolean result = isBalanced(expression);

            System.out.println(expression + " : " + result);
        }

        sc.close();

    }
}