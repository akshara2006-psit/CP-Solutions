import java.util.*;
import java.io.*;

class Stack
{
    private char[] arr;
    private int top;
    private int capacity;

    int pushOperations;
    int popOperations;

    Stack(int capacity)
    {
        this.capacity = capacity;
        arr = new char[capacity];
        top = -1;

        pushOperations = 0;
        popOperations = 0;
    }

    void push(char ch)
    {
         if (top == capacity - 1)
        {
            capacity = capacity * 2;

            char[] newArr = new char[capacity];

            // Copy old elements
            for (int i = 0; i <= top; i++)
            {
                newArr[i] = arr[i];
            }

            arr = newArr;
        }

        // Push character
        arr[++top] = ch;

        pushOperations++;
    }

    char pop()
    {
         if (top == -1)
        {
            return '\0';
        }

        char ch = arr[top--];

        popOperations++;

        return ch;
    }

    boolean isEmpty()
    {
        return top == -1;
    }

    int getCapacity()
    {
        return capacity;
    }
}

class Codechef
{
    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
            new BufferedReader(new InputStreamReader(System.in));

        int k = Integer.parseInt(br.readLine());

        String str = br.readLine();

        Stack stack = new Stack(k);

        // TODO:
        // Push all characters of str into the stack.
        for (int i = 0; i < str.length(); i++)
        {
            stack.push(str.charAt(i));
        }
        StringBuilder reversed = new StringBuilder();

        // TODO:
        // Pop characters from the stack and
        // construct the reversed string.
        while (!stack.isEmpty())
        {
            reversed.append(stack.pop());
        }

        System.out.println("Original: " + str);
        System.out.println("Reversed: " + reversed);
        System.out.println("Push Operations: " + stack.pushOperations);
        System.out.println("Pop Operations: " + stack.popOperations);
        System.out.println("Final Capacity: " + stack.getCapacity());
    }
}