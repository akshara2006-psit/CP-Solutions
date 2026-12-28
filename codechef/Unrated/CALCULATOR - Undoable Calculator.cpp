import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
 Scanner sc = new Scanner(System.in);

        long x = sc.nextLong();
        int q = sc.nextInt();

        Stack<Long> st = new Stack<>();

        while (q-- > 0) {
            String command = sc.next();

            if (command.equals("UNDO")) {
                if (!st.isEmpty()) {
                    x = st.pop();
                }
            }
            else {
                long v = sc.nextLong();

                // Save previous value
                st.push(x);

                if (command.equals("ADD")) {
                    x = x + v;
                }
                else if (command.equals("MULTIPLY")) {
                    x = x * v;
                }
                else if (command.equals("XOR")) {
                    x = x ^ v;
                }
            }

            System.out.println(x);
        }

        sc.close();
	}
}
