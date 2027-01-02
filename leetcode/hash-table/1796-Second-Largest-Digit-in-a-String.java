class Solution {
    public int secondHighest(String s) {
        ArrayList<Integer> list=new ArrayList<>();
        for(char c:s.toCharArray()){
            if(c>='a' && c<='z'){
                continue;
            }
            else{
                int num=c-'0';
                if(!list.contains(num)){
                    list.add(num);
                }
            }
        }
        Collections.sort(list);
        int n=list.size();
        
        return n>=2?list.get(n-2):-1;
    }
}