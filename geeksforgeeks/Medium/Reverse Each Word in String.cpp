class Solution {
    public String reverseWords(String s) {
        // Code here
        Stack<Character> st=new Stack<>();
        StringBuilder ans=new StringBuilder();
        int i=0;
      
        int n=s.length();
        while(i<n){
            while (i < n && s.charAt(i) == ' ') {
                           i++;
                       }
            while(i<n && s.charAt(i)!=' '){
                st.push(s.charAt(i));
                i++;
            }
            while(!st.isEmpty()){
                ans.append(st.pop());
        }
                  while (i < n && s.charAt(i) == ' ') {
                      i++;
                  }
                  if (i < n) {
                      ans.append(" ");
                  }
        
        
        
    }
    return ans.toString();
}}
