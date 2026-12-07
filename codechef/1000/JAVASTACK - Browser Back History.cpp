import java.io.*;
import java.util.*;

class BrowserHistory
{
    private Deque<Integer> backStack;
    private Deque<Integer> forwardStack;

    BrowserHistory()
    {
        backStack = new ArrayDeque<>();
        forwardStack = new ArrayDeque<>();
    }

  
void visit(int pageId)
{
    backStack.push(pageId);
    forwardStack.clear();
}

void back()
{
    if (!backStack.isEmpty()) {
        forwardStack.push(backStack.pop());
    }
}

void forward()
{
    if (!forwardStack.isEmpty()) {
        backStack.push(forwardStack.pop());
    }
}

String getCurrentPage()
{
    if (backStack.isEmpty()) {
        return "Empty";
    }

    return String.valueOf(backStack.peek());
}

}

class Codechef
{
    public static void main(String[] args) throws Exception
    {
        BufferedReader br =
            new BufferedReader(new InputStreamReader(System.in));

        int q = Integer.parseInt(br.readLine());

        BrowserHistory history = new BrowserHistory();

        while (q-- > 0)
        {
            StringTokenizer st =
                new StringTokenizer(br.readLine());

            String operation = st.nextToken();

            // TODO:
            // Process visit, back and forward operations.
            if (operation.equals("visit")) {
    int pageId = Integer.parseInt(st.nextToken());
    history.visit(pageId);
}
else if (operation.equals("back")) {
    history.back();
}
else if (operation.equals("forward")) {
    history.forward();
}
        }

        System.out.println(history.getCurrentPage());
    }
}